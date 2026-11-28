/*
 * XREFs of ?AddRef@COpenControlPanel@@WEM@AGKXZ @ 0x699AC4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall COpenControlPanel::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 76));
}
