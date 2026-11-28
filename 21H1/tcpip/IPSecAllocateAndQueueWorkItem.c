/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x1C024CD34
 * Callers:
 *     IPsecStartOffload @ 0x1C0182668 (IPsecStartOffload.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023AA44 (IPsecQueueAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1C024DE94 (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x1C024E630 (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C024F338 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C024F41C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024F4A0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C024F5C4 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C630 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024947C (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 )
    goto LABEL_13;
  v12[3] = a2;
  v5[2] = a1;
  if ( IPSecCheckDriverUnloadingAndIncrementOperationCount() )
  {
    v6 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
  }
  else
  {
    WfpAcquireSpinLock(&qword_1C020A180, &LockHandle);
    v8 = qword_1C020A188;
    if ( *(__int64 **)(qword_1C020A188 + 8) != &qword_1C020A188 )
      __fastfail(3u);
    *v5 = qword_1C020A188;
    v5[1] = &qword_1C020A188;
    *(_QWORD *)(v8 + 8) = v5;
    ++dword_1C020A198;
    qword_1C020A188 = (__int64)v5;
    if ( !dword_1C020A19C )
    {
      IoQueueWorkItem(IoWorkItem, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
      dword_1C020A19C = 1;
    }
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v6 )
  {
LABEL_13:
    if ( v5 )
      WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12);
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecAllocateAndQueueWorkItem");
  }
  return v6;
}
