/*
 * XREFs of ?AddRef@CFolderThumbnail@@WCI@AGKXZ @ 0x699AA5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderThumbnail::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 40));
}
