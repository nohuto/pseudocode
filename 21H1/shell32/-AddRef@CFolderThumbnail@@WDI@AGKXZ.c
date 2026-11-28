/*
 * XREFs of ?AddRef@CFolderThumbnail@@WDI@AGKXZ @ 0x699B2670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderThumbnail::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 56));
}
