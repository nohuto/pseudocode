/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QAEMXZ @ 0x69AF642D
 * Callers:
 *     ?GetResolution@CImageData@@UAGJPAK0@Z @ 0x69AF6540 (-GetResolution@CImageData@@UAGJPAK0@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

double __thiscall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  int ImageHorizontalResolution; // eax
  float v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(*((_DWORD *)this + 1), &v4);
  if ( ImageHorizontalResolution )
    *((_DWORD *)this + 2) = ImageHorizontalResolution;
  return v4;
}
