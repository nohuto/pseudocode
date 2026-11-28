/*
 * XREFs of ?AddRef@CCopyMoveToMenu@@WBA@AGKXZ @ 0x699A8510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCopyMoveToMenu::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 16));
}
