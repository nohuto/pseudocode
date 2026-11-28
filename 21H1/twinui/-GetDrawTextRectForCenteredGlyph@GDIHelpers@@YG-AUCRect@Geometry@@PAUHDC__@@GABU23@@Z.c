/*
 * XREFs of ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YG?AUCRect@Geometry@@PAUHDC__@@GABU23@@Z @ 0x10238A42
 * Callers:
 *     ?RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z @ 0x10238E75 (-RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetCenterFloat@CRect@Geometry@@QBE?AUCPointFloat@2@XZ @ 0x1022D06C (-GetCenterFloat@CRect@Geometry@@QBE-AUCPointFloat@2@XZ.c)
 */

int *__fastcall GDIHelpers::GetDrawTextRectForCenteredGlyph(int *a1, HDC a2, unsigned __int16 a3, int *a4)
{
  double v6; // st7
  double v7; // st7
  double v8; // st7
  double v9; // st7
  double v10; // st7
  float v12[2]; // [esp+Ch] [ebp-FCh] BYREF
  float gmBlackBoxY; // [esp+14h] [ebp-F4h]
  _OUTLINETEXTMETRICW potm; // [esp+18h] [ebp-F0h] BYREF
  _GLYPHMETRICS gm; // [esp+F0h] [ebp-18h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( GetOutlineTextMetricsW(a2, 0xD8u, &potm)
    && GetGlyphOutlineW(a2, a3, 0, &gm, 0, 0, &`GDIHelpers::GetDrawTextRectForCenteredGlyph'::`2'::identityMatrix) )
  {
    v6 = Geometry::CRect::GetCenterFloat(a4, v12)[1];
    gmBlackBoxY = (float)gm.gmBlackBoxY;
    gmBlackBoxY = v6 - gmBlackBoxY * 0.5;
    v7 = gmBlackBoxY;
    gmBlackBoxY = (float)gm.gmptGlyphOrigin.y;
    gmBlackBoxY = v7 + gmBlackBoxY;
    v8 = gmBlackBoxY;
    gmBlackBoxY = (float)potm.otmTextMetrics.tmAscent;
    v9 = v8 - gmBlackBoxY;
    *a1 = *a4;
    a1[1] = a4[1];
    gmBlackBoxY = v9;
    v10 = gmBlackBoxY;
    a1[2] = a4[2];
    a1[3] = a4[3];
    a1[1] = (int)v10;
  }
  return a1;
}
