/*
 * XREFs of ?s_MultimonWallpaperEntrySort@CMultimonWallpaperEntry@CMultimonWallpaperState@@SGHPBV12@0J@Z @ 0x69C8F7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort(
        _DWORD *p1,
        _DWORD *p2,
        LPARAM lParam)
{
  return p1[363] < p2[363] ? -1 : 1;
}
