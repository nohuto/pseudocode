/*
 * XREFs of ?_Unload@CRTFPreviewHandler@@AAEJXZ @ 0x69B2E7E8
 * Callers:
 *     ??1CRTFPreviewHandler@@AAE@XZ @ 0x69B2DD4C (--1CRTFPreviewHandler@@AAE@XZ.c)
 *     ?Unload@CRTFPreviewHandler@@UAGJXZ @ 0x69B2E2A0 (-Unload@CRTFPreviewHandler@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __thiscall CRTFPreviewHandler::_Unload(CRTFPreviewHandler *this)
{
  if ( *((_DWORD *)this + 8) )
  {
    DeleteObject(*((HGDIOBJ *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
  SafeRelease<IFolderFilter>((int *)this + 16);
  if ( *((_DWORD *)this + 10) )
  {
    DestroyWindow(*((HWND *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  return 0;
}
