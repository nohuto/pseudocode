/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180098030
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180097F10 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetImagesCB(WCHAR *p, void *pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( p )
    CTranscodedImage::DeleteFileW(p);
  LOBYTE(v2) = p != 0LL;
  return v2;
}
