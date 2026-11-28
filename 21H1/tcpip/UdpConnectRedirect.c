/*
 * XREFs of UdpConnectRedirect @ 0x1C008F7FC
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     DestroyUDPConnectRedirectCallbackContext @ 0x1C008F9BC (DestroyUDPConnectRedirectCallbackContext.c)
 *     InetInspectConnectRequest @ 0x1C008FA00 (InetInspectConnectRequest.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C008FAC0 (CreateUDPConnectRedirectCallbackContext.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, __int64 a2, void *a3)
{
  unsigned int UDPConnectRedirectCallbackContext; // edi
  __int16 *v7; // rdx
  __int16 v8; // di
  size_t v9; // r8
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v13; // r8
  __int16 v14; // cx
  int v15; // r9d
  __int128 *v16; // r8
  _QWORD *v17; // rdx
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _WORD v20[64]; // [rsp+80h] [rbp-80h] BYREF

  UDPConnectRedirectCallbackContext = 0;
  memset(v20, 0, sizeof(v20));
  P[1] = 0LL;
  P[0] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 && *(_QWORD *)(a1 + 40) )
  {
    v7 = *(__int16 **)(a1 + 32);
    v8 = *v7;
    v9 = 28LL;
    if ( *v7 != 23 )
      v9 = 16LL;
    memmove(a3, v7, v9);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    v10 = *(_QWORD *)(a2 + 96);
    v11 = *(_QWORD *)(a2 + 64);
    if ( v10 )
    {
      v13 = *(_QWORD *)(v10 + 16);
      v14 = 2;
      v15 = *(_DWORD *)(v13 + 8);
      v16 = *(__int128 **)v13;
      if ( v8 != 2 )
        v14 = 23;
      INETADDR_SETSOCKADDR(v14, (__int64)v20, v16, v15, *(_WORD *)(a2 + 160));
    }
    else
    {
      v20[0] = v8;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    UDPConnectRedirectCallbackContext = CreateUDPConnectRedirectCallbackContext(P, a1, a2);
    if ( !UDPConnectRedirectCallbackContext )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 16));
      UDPConnectRedirectCallbackContext = InetInspectConnectRequest(
                                            a2,
                                            (unsigned int)UDPConnectRedirectCallback,
                                            P[0],
                                            17,
                                            v11,
                                            (__int64)v20,
                                            (__int64)a3);
      if ( UDPConnectRedirectCallbackContext != 259 )
      {
        DestroyUDPConnectRedirectCallbackContext(P[0]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
        {
          v17 = (_QWORD *)(a2 + 200);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17);
          }
          else
          {
            *v17 = 0LL;
            UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a2 + 200));
          }
        }
      }
    }
  }
  return UDPConnectRedirectCallbackContext;
}
