/*
 * XREFs of ?AddRef@CFolderThumbnail@@WDA@AGKXZ @ 0x699B2650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderThumbnail::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 48));
}
