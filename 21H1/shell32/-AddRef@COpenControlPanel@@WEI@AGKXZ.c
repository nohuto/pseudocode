/*
 * XREFs of ?AddRef@COpenControlPanel@@WEI@AGKXZ @ 0x699AA5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall COpenControlPanel::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 72));
}
