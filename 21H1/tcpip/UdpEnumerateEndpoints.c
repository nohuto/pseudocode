/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C011B188
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C011B110 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0007168 (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     DereferenceAssignmentArray @ 0x1C007F2C8 (DereferenceAssignmentArray.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetBeginEnumeratePortPool @ 0x1C00F2148 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C00F22A0 (InetContinueEnumeratePortPool.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011B400 (UdpGetPortPoolInCurrentCompartment.c)
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 PortPoolInCurrentCompartment; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r11
  int Value; // eax
  const IN_ADDR *v15; // r9
  __int64 v16; // rax
  __int64 v17; // r8
  char v18; // cl
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v25[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v25, 0, sizeof(v25));
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v25);
  v10 = result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (unsigned int)*a4;
      if ( (_DWORD)v11 == a3 )
        break;
      v12 = *(_QWORD *)(v10 - 16);
      v13 = *(_QWORD *)(v10 - 80);
      if ( v12 )
      {
        v16 = *(_QWORD *)(v12 + 16);
        v15 = *(const IN_ADDR **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v15 = (const IN_ADDR *)&in6addr_any;
        if ( *(_WORD *)(v13 + 24) != 23 )
          v15 = &in4addr_any;
      }
      InetSetSockAddr(
        *(_WORD *)(v13 + 24),
        (*(_DWORD *)(v10 - 92) & 0x20) != 0,
        a1 + 28 * v11,
        v15,
        Value,
        *(_WORD *)(v10 + 48));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v18 = 1, *(_WORD *)(v10 + 54)) )
          v18 = 0;
        *(_BYTE *)(32LL * (unsigned int)*a4 + a2 + 4) = v18;
      }
      ++*a4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
      {
        v19 = (_QWORD *)(v10 + 88);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v19);
        }
        else
        {
          *v19 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88));
        }
      }
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v25, v17);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      v20 = (_QWORD *)(v10 + 88);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20);
      }
      else
      {
        *v20 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 88));
      }
    }
    v21 = v25[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25[4], &LockHandle);
    while ( *(_DWORD *)(v21 + 8) )
      ;
    v22 = v25[0];
    v23 = v25[3];
    *(_QWORD *)v25[3] = v25[0];
    if ( v22 && (v22 & 3) == 0 )
      *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v23;
    DereferenceAssignmentArray(v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0 ? 0x105 : 0;
  }
  return result;
}
