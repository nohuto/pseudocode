/*
 * XREFs of ?CalculateColorLuminosity@@YGNK@Z @ 0x103612F2
 * Callers:
 *     ?IsContrastRatioAcceptable@@YG_NKKN@Z @ 0x103614ED (-IsContrastRatioAcceptable@@YG_NKKN@Z.c)
 * Callees:
 *     ?LinearizeRGBColorValue@@YGNN@Z @ 0x1036154B (-LinearizeRGBColorValue@@YGNN@Z.c)
 */

double __fastcall CalculateColorLuminosity(int a1)
{
  double v3; // [esp+18h] [ebp-10h]
  double v4; // [esp+20h] [ebp-8h]

  v3 = LinearizeRGBColorValue((double)BYTE1(a1)) * 0.7151999999999999;
  v4 = LinearizeRGBColorValue((double)(unsigned __int8)a1) * 0.2126 + v3;
  return LinearizeRGBColorValue((double)BYTE2(a1)) * 0.0722 + v4;
}
