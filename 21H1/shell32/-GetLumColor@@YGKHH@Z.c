/*
 * XREFs of ?GetLumColor@@YGKHH@Z @ 0x698D01DC
 * Callers:
 *     ?_SetColors@CMenuBandMetrics@@QAEXXZ @ 0x698D01A9 (-_SetColors@CMenuBandMetrics@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

COLORREF __fastcall GetLumColor(int a1, __int16 a2)
{
  COLORREF SysColor; // esi
  HDC DC; // eax
  HDC v4; // ebx
  int DeviceCaps; // edi
  __int16 v6; // ax
  WORD v7; // ax
  WORD pwHue[2]; // [esp+Ch] [ebp-10h] BYREF
  WORD pwSaturation[2]; // [esp+10h] [ebp-Ch] BYREF
  WORD pwLuminance; // [esp+14h] [ebp-8h] BYREF

  SysColor = GetSysColor(4);
  DC = GetDC(0);
  v4 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 12);
    ReleaseDC(0, v4);
    if ( DeviceCaps != 4 && DeviceCaps != 8 )
    {
      ColorRGBToHLS(SysColor, pwHue, &pwLuminance, pwSaturation);
      v6 = a2;
      if ( pwLuminance <= 0xDCu )
      {
        if ( pwLuminance <= 0x14u )
          v6 = 2 * a2;
        v7 = pwLuminance + v6;
      }
      else
      {
        v7 = pwLuminance - a2;
      }
      pwLuminance = v7;
      return ColorHLSToRGB(pwHue[0], v7, pwSaturation[0]);
    }
  }
  return SysColor;
}
