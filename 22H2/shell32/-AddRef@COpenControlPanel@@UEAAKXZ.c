/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800DC3F0
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x180151500 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180151510 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180151520 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x180152BC0 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1801535F0 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x180153610 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180155500 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180155510 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x18015B520 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x18015B6C0 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x18015B6D0 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x18015B6E0 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
