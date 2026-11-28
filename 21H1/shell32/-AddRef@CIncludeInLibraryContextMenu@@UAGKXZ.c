/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenu@@UAGKXZ @ 0x6996F700
 * Callers:
 *     ?AddRef@CFilterControl@@W3AGKXZ @ 0x699A9B50 (-AddRef@CFilterControl@@W3AGKXZ.c)
 *     ?AddRef@CWallpaperWindow@@W7AGKXZ @ 0x699A9B60 (-AddRef@CWallpaperWindow@@W7AGKXZ.c)
 *     ?AddRef@CRTFPreviewHandler@@WM@AGKXZ @ 0x699AA590 (-AddRef@CRTFPreviewHandler@@WM@AGKXZ.c)
 *     ?AddRef@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGKXZ @ 0x699AA5A0 (-AddRef@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WBM@AGKXZ @ 0x699B3B40 (-AddRef@CAnimatedWallpaperWindow@@WBM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CIncludeInLibraryContextMenu::AddRef(CIncludeInLibraryContextMenu *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 4);
}
