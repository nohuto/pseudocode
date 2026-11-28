/*
 * XREFs of WlSecureDesktopiReferencePendingRequest @ 0x14009728C
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400836C0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     Feature_2322314555__private_IsEnabledDeviceUsage @ 0x140047D38 (Feature_2322314555__private_IsEnabledDeviceUsage.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140097344 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400975C4 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 WlSecureDesktopiReferencePendingRequest()
{
  __int64 v0; // rbx
  __int64 v1; // rcx

  v0 = 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  if ( SecureDesktopServerIsStarted
    && SecureDesktopPendingRequest
    && (!(unsigned int)Feature_2322314555__private_IsEnabledDeviceUsage()
     || !*(_BYTE *)(SecureDesktopPendingRequest + 316)) )
  {
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
    {
      v0 = SecureDesktopPendingRequest;
      Feature_2322314555__private_IsEnabledDeviceUsage();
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
