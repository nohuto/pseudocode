/*
 * XREFs of ?AddRef@COpenControlPanel@@WFA@AGKXZ @ 0x699AC4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall COpenControlPanel::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 80));
}
