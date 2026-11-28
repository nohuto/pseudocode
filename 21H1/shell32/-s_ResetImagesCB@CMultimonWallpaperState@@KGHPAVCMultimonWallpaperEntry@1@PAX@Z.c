/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z @ 0x69963490
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1 (-DeleteFileW@CTranscodedImage@@QAEJ_N@Z.c)
 */

BOOL __fastcall CMultimonWallpaperState::s_ResetImagesCB(bool a1, int a2, CTranscodedImage *p, void *pData)
{
  if ( p )
    CTranscodedImage::DeleteFileW(p, a1);
  return p != 0;
}
