/*
 * XREFs of WfpDerefOrderEntry @ 0x1C012998C
 * Callers:
 *     WfpDrainOrderList @ 0x1C0129A5C (WfpDrainOrderList.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C0129D50 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 *     WfpDrainOrderList @ 0x1C0129A5C (WfpDrainOrderList.c)
 */

void __fastcall WfpDerefOrderEntry(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  _DWORD *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (void *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  WfpAcquireSpinLock(&qword_1C0205418, &LockHandle);
  v3 = *(_DWORD *)(a1 + 40) - 1;
  *(_DWORD *)(a1 + 40) = v3;
  if ( v3 == 1 && *(_DWORD *)(a1 + 44) )
  {
    *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 28) = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    v2 = 1;
    *(_DWORD *)(a1 + 36) = 1;
    *(_DWORD *)(a1 + 32) = -1073741823;
  }
  if ( !v3 && !*(_DWORD *)(a1 + 44) )
    WfpPoolFree(&v6);
  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    WfpDrainOrderList();
}
