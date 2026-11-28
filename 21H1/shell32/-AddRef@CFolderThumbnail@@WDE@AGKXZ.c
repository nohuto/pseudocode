/*
 * XREFs of ?AddRef@CFolderThumbnail@@WDE@AGKXZ @ 0x699B2660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderThumbnail::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 52));
}
