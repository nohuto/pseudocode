/*
 * XREFs of ?AddRef@CControlPanelCategoryFolder@@WM@AGKXZ @ 0x699A8520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CControlPanelCategoryFolder::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 12));
}
