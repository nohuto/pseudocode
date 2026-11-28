/*
 * XREFs of IPsecFwReferenceFlowContext @ 0x1C017F0A0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 */

char __fastcall IPsecFwReferenceFlowContext(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 16));
}
