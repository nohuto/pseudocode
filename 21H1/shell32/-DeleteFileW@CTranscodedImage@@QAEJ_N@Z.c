/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1
 * Callers:
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z @ 0x69963490 (-s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IAEJXZ @ 0x699634FD (-_ClearTranscodedImageData@CTranscodedImage@@IAEJXZ.c)
 */

unsigned int __thiscall CTranscodedImage::DeleteFileW(WCHAR *this, bool a2)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v6; // sf

  v3 = 1;
  if ( *((int *)this + 146) >= 0 )
  {
    if ( PathFileExistsW(this + 294) )
    {
      if ( DeleteFileW(this + 294) )
      {
        v3 = 0;
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v6 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          v3 = -2147467259;
      }
    }
    CTranscodedImage::_ClearTranscodedImageData((CTranscodedImage *)this);
    *((_DWORD *)this + 358) = 0;
    *((_DWORD *)this + 357) = 0;
  }
  CMemoryCachedImage::Reset((CMemoryCachedImage *)this);
  return v3;
}
