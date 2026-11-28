/*
 * XREFs of IPSecConfirmAndSetOffloadState @ 0x1C024E578
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C024EC60 (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecConfirmAndSetOffloadState(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebp
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 0LL;
  if ( !(unsigned __int8)IPSecIsValidOffloadStateChange(0LL, a3) )
  {
    v10 = -1073741811;
LABEL_3:
    v8 = WfpReportAppErrorAsNtStatus(v9, (int)"IPSecConfirmAndSetOffloadState", v10);
    goto LABEL_7;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  if ( *(_DWORD *)(a1 + 868) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = -1071513573;
    goto LABEL_3;
  }
  *(_DWORD *)(a1 + 868) = a3;
  *(_QWORD *)(a1 + 872) = *a4;
  *(_DWORD *)(a1 + 864) = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_7:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecConfirmAndSetOffloadState");
  return v8;
}
