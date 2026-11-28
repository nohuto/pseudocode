/*
 * XREFs of ?IsContrastRatioAcceptable@@YG_NKKN@Z @ 0x103614ED
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B (-_UpdateIcon@AccountsSettingsButton@@AAEJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CalculateColorLuminosity@@YGNK@Z @ 0x103612F2 (-CalculateColorLuminosity@@YGNK@Z.c)
 */

bool __userpurge IsContrastRatioAcceptable@<al>(int a1@<edx>, int a2@<ecx>, double a3, double a4)
{
  double v5; // st7
  double v6; // st5
  double v8; // [esp+8h] [ebp-8h]

  v8 = CalculateColorLuminosity(a2);
  v5 = CalculateColorLuminosity(a1);
  if ( v8 <= v5 )
    v6 = v5;
  else
    v6 = v8;
  if ( v8 < v5 )
    v5 = v8;
  return (v6 + 0.05) / (v5 + 0.05) >= a3;
}
