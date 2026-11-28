/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C0123624
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C013BA54 (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpDestroyPerProcessorLookasideList(void *a1, ULONG a2)
{
  return PplDestroyLookasideList(a1, a2);
}
