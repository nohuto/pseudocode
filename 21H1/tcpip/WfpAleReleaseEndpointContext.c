/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C0130B00
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
