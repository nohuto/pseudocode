/*
 * XREFs of ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x18015B520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 80));
}
