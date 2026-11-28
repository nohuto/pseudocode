/*
 * XREFs of IPsecVerifyThrottle @ 0x1C023BC78
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02389AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecVerifyThrottle(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 936) && *(int *)(a1 + 504) < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
    if ( *(int *)(a1 + 504) < 0 )
    {
      if ( (unsigned int)((WfpGetTickCount() - **(_QWORD **)(a1 + 936)) / 0x3E8) < 2 )
        v1 = WfpReportAppErrorAsNtStatus(v3, (int)"IPsecVerifyThrottle", -1070202871);
      else
        *(_DWORD *)(a1 + 504) &= ~0x80000000;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v1 )
      WfpReportErrorIPSec(v1, "IPsecVerifyThrottle");
  }
  return v1;
}
