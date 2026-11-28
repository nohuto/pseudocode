/*
 * XREFs of IPsecFwReferenceFlowContext @ 0x1C017D780
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 */

char __fastcall IPsecFwReferenceFlowContext(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 16));
}
