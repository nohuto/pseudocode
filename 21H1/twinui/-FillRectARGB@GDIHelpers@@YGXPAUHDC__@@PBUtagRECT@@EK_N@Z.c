/*
 * XREFs of ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z @ 0x10238B67 (-OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z @ 0x10238E75 (-RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4 (-OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x103D0B72 (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 * Callees:
 *     ?InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z @ 0x100E3896 (-InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GDIHelpers::FillRectARGB(
        const RECT *a1@<edx>,
        HDC a2@<ecx>,
        GDIHelpers *this,
        GDIHelpers *a4,
        const struct tagRECT *a5,
        unsigned __int8 a6,
        unsigned int a7,
        bool a8)
{
  struct tagRGBQUAD *v9; // [esp+0h] [ebp-50h]
  unsigned __int8 v10; // [esp+4h] [ebp-4Ch]
  unsigned int v11; // [esp+8h] [ebp-48h]
  _BYTE Bits[4]; // [esp+Ch] [ebp-44h] BYREF
  BITMAPINFO bmi; // [esp+10h] [ebp-40h] BYREF
  tagRECT rcDst; // [esp+3Ch] [ebp-14h] BYREF

  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biBitCount = 32;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  bmi.bmiHeader.biPlanes = 1;
  memset(&bmi.bmiHeader.biCompression, 0, 28);
  memset(&rcDst, 0, sizeof(rcDst));
  CopyRect(&rcDst, a1);
  GDIHelpers::InitRGB(0xFFu, Bits, a4, v9, v10, v11);
  StretchDIBits(
    a2,
    rcDst.left,
    rcDst.top,
    rcDst.right - rcDst.left,
    rcDst.bottom - rcDst.top,
    0,
    0,
    1,
    1,
    Bits,
    &bmi,
    0,
    0xCC0020u);
}
