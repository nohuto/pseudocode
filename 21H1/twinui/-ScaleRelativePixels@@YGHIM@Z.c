/*
 * XREFs of ?ScaleRelativePixels@@YGHIM@Z @ 0x102452F4
 * Callers:
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245495 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __userpurge ScaleRelativePixels@<eax>(unsigned int a1@<ecx>, float a2, float a3)
{
  float v4; // [esp+0h] [ebp-4h]

  v4 = (float)a1;
  return (int)(v4 * a2 / 100.0);
}
