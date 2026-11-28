/*
 * XREFs of ?GetFlags@Image@Gdiplus@@QAEIXZ @ 0x698A6F1A
 * Callers:
 *     ?IsTransparent@CImageData@@UAGJXZ @ 0x698A6DF0 (-IsTransparent@CImageData@@UAGJXZ.c)
 *     ?GetResolution@CImageData@@UAGJPAK0@Z @ 0x69AF6540 (-GetResolution@CImageData@@UAGJPAK0@Z.c)
 *     ?IsVector@CImageData@@UAGJXZ @ 0x69AF6790 (-IsVector@CImageData@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall Gdiplus::Image::GetFlags(Gdiplus::Image *this)
{
  int ImageFlags; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*((_DWORD *)this + 1), &v4);
  if ( ImageFlags )
    *((_DWORD *)this + 2) = ImageFlags;
  return v4;
}
