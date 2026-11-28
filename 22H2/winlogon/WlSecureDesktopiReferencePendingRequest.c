/*
 * XREFs of WlSecureDesktopiReferencePendingRequest @ 0x140095C38
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400820F0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140095CD0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x140095F50 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 WlSecureDesktopiReferencePendingRequest()
{
  __int64 v0; // rbx
  __int64 v1; // rcx

  v0 = 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  if ( SecureDesktopServerIsStarted && SecureDesktopPendingRequest )
  {
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
    {
      v0 = SecureDesktopPendingRequest;
      *(_BYTE *)(SecureDesktopPendingRequest + 316) = 1;
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 1818LL);
      SecureDesktopPendingRequest = 0LL;
    }
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v0;
}
