/*
 * XREFs of ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SG_NXZ @ 0x69954098
 * Callers:
 *     ??0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z @ 0x69953F69 (--0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall CDesktopBrowser::s_IsWallpaperForcedSolid()
{
  int pvParam; // [esp+0h] [ebp-8h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
