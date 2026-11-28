/*
 * XREFs of ?EnableModeless@CDefView@@WDI@AGJH@Z @ 0x699A9390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::EnableModeless(int a1, int a2)
{
  return CRecycleBinBase::FinishOperations((CRecycleBinBase *)(a1 - 56), a2);
}
