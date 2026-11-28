/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1C012F120
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0003140 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(__int64 a1, PVOID a2)
{
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // rcx
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rcx
  PKSPIN_LOCK v8; // rdi
  PKSPIN_LOCK v9; // rcx
  PVOID *v10; // rax
  PVOID *v11; // rbx
  PVOID *v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID *v15; // [rsp+70h] [rbp+30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v15 = 0LL;
  SpinLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleAcquireEndpointContextFromHandle(a1, &SpinLock);
  if ( v4 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireEndpointContextFromHandle", v4);
  v6 = SpinLock;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)v6 + 2) )
    ;
  v8 = SpinLock;
  if ( (*((_DWORD *)SpinLock + 9) & 0x100000) != 0 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAleCancelEndpointDeleteNotification", 259);
  }
  else
  {
    v9 = SpinLock + 79;
    v10 = (PVOID *)SpinLock[79];
    if ( v10 )
    {
      while ( 1 )
      {
        v11 = v10;
        v12 = (PVOID *)*v10;
        v15 = v10;
        if ( v10[4] == a2 )
          break;
        v11 = 0LL;
        v9 = (PKSPIN_LOCK)v10;
        v15 = 0LL;
        v10 = v12;
        if ( !v12 )
          goto LABEL_13;
      }
      *v9 = (KSPIN_LOCK)v12;
      goto LABEL_13;
    }
  }
  v11 = v15;
LABEL_13:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
  {
    ObfDereferenceObject(v11[1]);
    WfpPoolFree((void **)&v15);
  }
  WfpAleDecrementWaitRef((__int64)(v8 + 13));
  return v3;
}
