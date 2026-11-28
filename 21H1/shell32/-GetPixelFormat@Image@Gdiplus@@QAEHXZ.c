/*
 * XREFs of ?GetPixelFormat@Image@Gdiplus@@QAEHXZ @ 0x698A68D3
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?GetPixelFormat@CImageData@@UAGJPAH@Z @ 0x69AF64A0 (-GetPixelFormat@CImageData@@UAGJPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall Gdiplus::Image::GetPixelFormat(Gdiplus::Image *this)
{
  int ImagePixelFormat; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF

  ImagePixelFormat = GdipGetImagePixelFormat(*((_DWORD *)this + 1), &v4);
  if ( ImagePixelFormat )
    *((_DWORD *)this + 2) = ImagePixelFormat;
  return v4;
}
