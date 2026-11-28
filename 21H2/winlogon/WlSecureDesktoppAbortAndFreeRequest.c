/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest @ 0x140097344
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x140096FB8 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140097054 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x140097144 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14009728C (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140097880 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppFreeRequest @ 0x14009755C (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x140097970 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 232), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest(v2);
  return v5;
}
