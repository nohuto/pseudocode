/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x1C012D6B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
