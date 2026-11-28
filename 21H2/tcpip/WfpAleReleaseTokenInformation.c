/*
 * XREFs of WfpAleReleaseTokenInformation @ 0x1C013D818
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C001C6F0 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0066D3C (WfpAleCaptureSecurityInformation.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A7080 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformation(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 32);
}
