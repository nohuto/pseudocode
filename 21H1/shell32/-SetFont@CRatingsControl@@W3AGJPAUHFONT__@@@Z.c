/*
 * XREFs of ?SetFont@CRatingsControl@@W3AGJPAUHFONT__@@@Z @ 0x699AC2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetFont(int a1, int a2)
{
  return CRecycleBinBase::FinishOperations((CRecycleBinBase *)(a1 - 4), a2);
}
