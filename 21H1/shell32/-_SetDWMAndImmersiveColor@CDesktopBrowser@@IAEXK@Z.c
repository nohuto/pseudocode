/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z @ 0x69C66EA1
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x69C65922 (-SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YGKK@Z @ 0x69D02825 (-ApplyLuminanceCap@StartMenuColor@@YGKK@Z.c)
 */

void __thiscall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, unsigned int a2)
{
  WCHAR *v2; // eax
  int v3; // ecx
  StartMenuColor *hTheme; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+4h] [ebp-8h]

  v2 = (WCHAR *)StartMenuColor::ApplyLuminanceCap(hTheme, v5);
  SetUserColorPreference(&hTheme, 0, v2, (int)v2);
  SetDwmColorizationColor((void *)(v5 & 0xFF00FF00 | ((unsigned __int8)v5 << 16) | BYTE2(v5)), v3);
}
