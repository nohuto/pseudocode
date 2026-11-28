/*
 * XREFs of ?LinearizeRGBColorValue@@YGNN@Z @ 0x1036154B
 * Callers:
 *     ?CalculateColorLuminosity@@YGNK@Z @ 0x103612F2 (-CalculateColorLuminosity@@YGNK@Z.c)
 * Callees:
 *     __CIpow @ 0x10153C1B (__CIpow.c)
 */

double __stdcall LinearizeRGBColorValue(double a1)
{
  double v1; // st7

  v1 = a1 / 255.0;
  if ( a1 / 255.0 > 0.03928 )
    return pow((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
