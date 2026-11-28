/*
 * XREFs of ?InitFromCache@CTranscodedImage@@QAEJXZ @ 0x6995CEAA
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69914F59 (-_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTranscodedImage::InitFromCache(CTranscodedImage *this)
{
  int TranscodedImageData; // edi
  unsigned int v4; // [esp+0h] [ebp-330h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-32Ch]
  BYTE v6[8]; // [esp+8h] [ebp-328h] BYREF
  int v7; // [esp+10h] [ebp-320h]
  int v8; // [esp+14h] [ebp-31Ch]
  unsigned __int16 v9[130]; // [esp+228h] [ebp-108h] BYREF

  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData((const WCHAR *)this, v6);
  if ( TranscodedImageData < 0
    || (*((_DWORD *)this + 357) = v7,
        *((_DWORD *)this + 358) = v8,
        TranscodedImageData = CMemoryCachedImage::Init(
                                (CAutoColorImageData **)this,
                                (unsigned __int16 *)this + 294,
                                0,
                                0,
                                1),
        TranscodedImageData < 0)
    || (TranscodedImageData = StringCchCopyW(128, (char *)this + 1172, v9, v4, v5), TranscodedImageData < 0) )
  {
    CMemoryCachedImage::Reset(this);
  }
  return TranscodedImageData;
}
