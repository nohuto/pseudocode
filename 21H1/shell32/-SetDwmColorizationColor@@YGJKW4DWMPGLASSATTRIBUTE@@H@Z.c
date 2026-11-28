/*
 * XREFs of ?SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x69C65922
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z @ 0x69C66EA1 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertARGBToColorizationParameters@@YGXKHPAU_DWM_COLORIZATION_PARAMETERS@@@Z @ 0x69C656A7 (-ConvertARGBToColorizationParameters@@YGXKHPAU_DWM_COLORIZATION_PARAMETERS@@@Z.c)
 */

int __thiscall SetDwmColorizationColor(void *this, int a2)
{
  int v4; // [esp+0h] [ebp-28h]
  unsigned int v5[8]; // [esp+4h] [ebp-24h] BYREF

  DwmpGetColorizationParameters(v5);
  ConvertARGBToColorizationParameters(v5[5], (unsigned int)this, v5, v4, (struct _DWM_COLORIZATION_PARAMETERS *)v5[0]);
  v5[6] = 1;
  v5[7] = 2;
  return DwmpSetColorizationParameters(v5, 0);
}
