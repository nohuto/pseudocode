/*
 * XREFs of ?Scale@Matrix@Gdiplus@@QAE?AW4Status@2@MMW4MatrixOrder@2@@Z @ 0x69CB1149
 * Callers:
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Matrix::Scale(_DWORD *this, int a2, int a3, int a4)
{
  int result; // eax

  result = GdipScaleMatrix(*this, a2, a3, 0);
  if ( !result )
    return 0;
  this[1] = result;
  return result;
}
