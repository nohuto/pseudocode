/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180027910
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x180153A40 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x180153A50 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x180153A60 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x180153A70 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x180153A80 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x18015B590 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x18015B780 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x18015B790 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x18015B7A0 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVerbStateTask::Release(CVerbStateTask *this)
{
  return CRunnableTask::Release(this);
}
