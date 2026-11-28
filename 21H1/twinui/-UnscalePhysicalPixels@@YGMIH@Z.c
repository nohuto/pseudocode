/*
 * XREFs of ?UnscalePhysicalPixels@@YGMIH@Z @ 0x1024545F
 * Callers:
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245495 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245B1B (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

double __fastcall UnscalePhysicalPixels(unsigned int a1, int a2)
{
  double v2; // st7
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+0h] [ebp-4h]

  v4 = (float)a2;
  v2 = v4 * 100.0;
  v5 = (float)a1;
  return (float)(v2 / v5);
}
