/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x1C012BBF0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
