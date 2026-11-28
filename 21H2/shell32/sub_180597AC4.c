/*
 * XREFs of sub_180597AC4 @ 0x180597AC4
 * Callers:
 *     sub_1804D2FEC @ 0x1804D2FEC (sub_1804D2FEC.c)
 *     sub_1805056DC @ 0x1805056DC (sub_1805056DC.c)
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 * Callees:
 *     <none>
 */

COLORREF __fastcall sub_180597AC4(COLORREF a1)
{
  WORD pwSaturation; // [rsp+38h] [rbp+10h] BYREF
  WORD pwHue; // [rsp+40h] [rbp+18h] BYREF
  WORD pwLuminance; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS(a1, &pwHue, &pwLuminance, &pwSaturation);
  return ColorHLSToRGB(pwHue, 0x37u, pwSaturation);
}
