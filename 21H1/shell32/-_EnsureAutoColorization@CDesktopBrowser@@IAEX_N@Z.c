/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65A52 (-_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z @ 0x69C66EA1 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C8BF3A (-GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __thiscall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, bool a2)
{
  unsigned int v2; // esi
  int v4; // eax
  CAutoColorization *v5; // ecx
  int ImageColorizationColor; // eax
  unsigned int v7; // [esp+0h] [ebp-14h]
  int *v8; // [esp+4h] [ebp-10h]
  _DWORD v9[2]; // [esp+8h] [ebp-Ch] BYREF
  unsigned __int16 v10[2]; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Control Panel\\Desktop",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_69841618,
          0,
          v10,
          v7,
          v8) & 0x80000000) == 0
    && *(_DWORD *)v10
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = *((_DWORD *)this + 62);
    *(_DWORD *)v10 = 0;
    v9[0] = 0;
    v9[1] = 0;
    v5 = *(CAutoColorization **)(v4 + 24);
    if ( v5
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v5,
                                     (unsigned int *)v10,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)v9),
          v2 = *(_DWORD *)v10,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 123) = *(_DWORD *)v10;
    }
    else if ( a2 )
    {
      v2 = *((_DWORD *)this + 123);
    }
    if ( v2 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v5, v2);
  }
}
