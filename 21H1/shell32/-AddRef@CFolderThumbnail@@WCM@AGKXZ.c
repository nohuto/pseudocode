/*
 * XREFs of ?AddRef@CFolderThumbnail@@WCM@AGKXZ @ 0x699B24B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderThumbnail::AddRef(int a1)
{
  return CSummaryPage::AddRef((CSummaryPage *)(a1 - 44));
}
