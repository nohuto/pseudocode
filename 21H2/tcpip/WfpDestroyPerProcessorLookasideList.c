/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C0124DBC
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C013D454 (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpDestroyPerProcessorLookasideList(void *a1, ULONG a2)
{
  return PplDestroyLookasideList(a1, a2);
}
