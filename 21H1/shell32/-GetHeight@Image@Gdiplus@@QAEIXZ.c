/*
 * XREFs of ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427
 * Callers:
 *     ?GetSize@CImageData@@UAGJPAUtagSIZE@@@Z @ 0x698A63E0 (-GetSize@CImageData@@UAGJPAUtagSIZE@@@Z.c)
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z @ 0x69AF7095 (-_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall Gdiplus::Image::GetHeight(Gdiplus::Image *this)
{
  int ImageHeight; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  ImageHeight = GdipGetImageHeight(*((_DWORD *)this + 1), &v4);
  if ( ImageHeight )
    *((_DWORD *)this + 2) = ImageHeight;
  return v4;
}
