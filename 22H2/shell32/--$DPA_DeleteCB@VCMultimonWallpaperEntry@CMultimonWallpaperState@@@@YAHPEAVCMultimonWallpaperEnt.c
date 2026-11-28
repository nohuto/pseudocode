/*
 * XREFs of ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z @ 0x1800D78B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180097CC4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  if ( p )
    CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(p);
  return 1LL;
}
