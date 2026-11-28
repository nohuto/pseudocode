/*
 * XREFs of ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x69C2CA4F
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106 (-GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int CImmersiveColor::GetColor()
{
  int *v1; // [esp+0h] [ebp-10h]
  _DWORD hTheme[2]; // [esp+4h] [ebp-Ch] BYREF

  hTheme[0] = 0;
  hTheme[1] = 0;
  GetUserColorPreference(hTheme, 0, v1);
  return GetColorFromPreference(hTheme, 10);
}
