/*
 * XREFs of ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z @ 0x698A6F58
 * Callers:
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Graphics::DrawImage(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int v12; // eax
  int result; // eax

  if ( a2 )
    v12 = *(_DWORD *)(a2 + 4);
  else
    v12 = 0;
  result = GdipDrawImageRectRectI(*this, v12, *a3, a3[1], a3[2], a3[3], a4, a5, a6, a7, 2, 0, a10, a11);
  if ( result )
    this[1] = result;
  return result;
}
