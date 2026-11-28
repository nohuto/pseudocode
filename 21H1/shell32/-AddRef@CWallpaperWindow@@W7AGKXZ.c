/*
 * XREFs of ?AddRef@CWallpaperWindow@@W7AGKXZ @ 0x699A9B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CWallpaperWindow::AddRef(int a1)
{
  return CIncludeInLibraryContextMenu::AddRef((CIncludeInLibraryContextMenu *)(a1 - 8));
}
