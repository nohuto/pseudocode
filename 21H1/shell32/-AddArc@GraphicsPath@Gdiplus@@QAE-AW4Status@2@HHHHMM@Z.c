/*
 * XREFs of ?AddArc@GraphicsPath@Gdiplus@@QAE?AW4Status@2@HHHHMM@Z @ 0x69C25B88
 * Callers:
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::GraphicsPath::AddArc(_DWORD *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int result; // eax

  result = GdipAddPathArcI(*this, a2, a3, a4, a5, a6, a7);
  if ( !result )
    return 0;
  this[1] = result;
  return result;
}
