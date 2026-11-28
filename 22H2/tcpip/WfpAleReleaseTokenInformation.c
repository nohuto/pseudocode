/*
 * XREFs of WfpAleReleaseTokenInformation @ 0x1C013BE18
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C00127EC (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0049610 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A4FC0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformation(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 32);
}
