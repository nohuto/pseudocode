/*
 * XREFs of RawCloseEndpoint @ 0x1C00951C8
 * Callers:
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0094C80 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderCloseEndpoint @ 0x1C00951B0 (RawTlProviderCloseEndpoint.c)
 *     RawTlProviderMessage @ 0x1C0095490 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00955D0 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C011D1E0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C004DFA4 (WfpAleEndpointDeactivationHandler.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C00952C8 (RawCleanupEndpoint.c)
 *     WPP_SF_qd @ 0x1C00FF1F8 (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C011DBE0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 P, _QWORD *a2)
{
  unsigned int v4; // edx
  int v5; // eax
  __int64 v6; // r8
  int v8; // edx
  ADDRESS_FAMILY *v9; // rax
  int v10; // eax
  int v11; // r8d
  __int128 v12; // [rsp+30h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P, &LockHandle);
  while ( *(_DWORD *)(P + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(P + 144) = *a2;
    *(_QWORD *)(P + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(P + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  v4 = *(_DWORD *)(P + 24);
  if ( (v4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v8 = v4 >> 4;
      LOBYTE(v8) = v8 & 1;
      v9 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(P + 56), v8, *(_QWORD *)(P + 112), 0);
      v12 = (unsigned __int64)v9;
      WORD4(v12) = SOCKADDR_SIZE(*v9);
      v10 = *(_DWORD *)(P + 64);
      v13 = v12;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v11, P, v10, (__int64)&v13);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_0158fc74a5d93098cc346dc798712d76_Traceguids,
      P,
      *(_DWORD *)(P + 64));
  }
  v5 = *(_DWORD *)(P + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(P + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C02058B8);
    v6 = *(_QWORD *)(P + 88);
    if ( v6 )
      WfpAleEndpointDeactivationHandler(P, 5u, v6);
  }
  else
  {
    _InterlockedDecrement(&dword_1C02058B8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)P);
  return 259LL;
}
