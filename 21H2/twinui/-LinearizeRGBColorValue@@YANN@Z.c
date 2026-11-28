/*
 * XREFs of ?LinearizeRGBColorValue@@YANN@Z @ 0x18036E210
 * Callers:
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18036DEDC (-CalculateColorLuminosity@@YANK@Z.c)
 * Callees:
 *     pow_0 @ 0x1800E7BDA (pow_0.c)
 */

double __fastcall LinearizeRGBColorValue(double a1)
{
  double v1; // xmm2_8

  v1 = a1 / 255.0;
  if ( a1 / 255.0 > 0.03928 )
    return pow_0((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
