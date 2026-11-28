/*
 * XREFs of ?FillPie@Graphics@Gdiplus@@QAE?AW4Status@2@PBVBrush@2@HHHHMM@Z @ 0x69C25BC3
 * Callers:
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Graphics::FillPie(_DWORD *this, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int result; // eax

  result = GdipFillPieI(*this, *(_DWORD *)(a2 + 4), a3, a4, a5, a6, a7, a8);
  if ( !result )
    return 0;
  this[1] = result;
  return result;
}
