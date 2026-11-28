/*
 * XREFs of WlSecureDesktoppTimeoutTimerCallback @ 0x140096200
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140095CD0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x140095E9C (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x140095EE8 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x140095F50 (WlSecureDesktoppIsRequestInProgress.c)
 */

void __fastcall WlSecureDesktoppTimeoutTimerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  __int64 v3; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( SecureDesktopPendingRequest && !*(_BYTE *)(SecureDesktopPendingRequest + 316) )
    {
      if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
      {
        WlSecureDesktoppCompleteGenericRequest(SecureDesktopPendingRequest, 1460);
        WlSecureDesktoppFreeRequest((_DWORD *)SecureDesktopPendingRequest);
      }
      else
      {
        WlSecureDesktoppAbortAndFreeRequest(v3, 0x71Au);
      }
      SecureDesktopPendingRequest = 0LL;
    }
    TpSetTimer(Timer, 0LL, 0, 0);
    RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  }
}
