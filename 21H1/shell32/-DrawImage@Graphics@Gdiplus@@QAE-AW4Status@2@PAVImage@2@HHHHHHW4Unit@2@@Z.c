/*
 * XREFs of ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@HHHHHHW4Unit@2@@Z @ 0x69CB0855
 * Callers:
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Graphics::DrawImage(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v10; // eax
  int result; // eax

  if ( a2 )
    v10 = *(_DWORD *)(a2 + 4);
  else
    v10 = 0;
  result = GdipDrawImagePointRectI(*this, v10, 0, 0, 0, 0, 256, 256, 2);
  if ( !result )
    return 0;
  this[1] = result;
  return result;
}
