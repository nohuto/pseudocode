/*
 * XREFs of WfpDestroyNexthopIfMap @ 0x1C01C0574
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0C88 (WfpUnregisterIfAddrChangeCallbacks.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     WfpAcquireSmallWriteLock @ 0x1C01C04FC (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpDestroyNexthopIfMap(__int64 a1)
{
  PVOID *v1; // rcx
  __int64 v2; // rax
  _DWORD *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v5; // [rsp+50h] [rbp+8h] BYREF

  memset(&LockHandle, 0, 32);
  WfpAcquireSmallWriteLock(a1, &LockHandle);
  while ( 1 )
  {
    v1 = (PVOID *)gWfpNexthopIfMap;
    if ( (__int64 *)gWfpNexthopIfMap == &gWfpNexthopIfMap )
      break;
    if ( *(__int64 **)(gWfpNexthopIfMap + 8) != &gWfpNexthopIfMap
      || (v2 = *(_QWORD *)gWfpNexthopIfMap, *(_QWORD *)(*(_QWORD *)gWfpNexthopIfMap + 8LL) != gWfpNexthopIfMap) )
    {
      __fastfail(3u);
    }
    gWfpNexthopIfMap = *(_QWORD *)gWfpNexthopIfMap;
    *(_QWORD *)(v2 + 8) = &gWfpNexthopIfMap;
    v5 = v1;
    IppDereferenceInterface(v1[5]);
    WfpPoolFree((void **)&v5);
  }
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
