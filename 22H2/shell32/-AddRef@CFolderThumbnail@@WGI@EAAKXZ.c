/*
 * XREFs of ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x18015B6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 104));
}
