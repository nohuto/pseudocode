/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C8BF3A (-GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC (-s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIA.c)
 */

int __thiscall CDesktopBrowser::_CreateAndFadeWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  int Instance; // edi
  int v4; // eax
  int v5; // edx
  int v6; // edi
  void *v7; // eax
  HWND v8; // edi
  void (__thiscall *v9)(_DWORD, _DWORD, HWND, _DWORD); // ecx
  int v12; // [esp+14h] [ebp-1Ch] BYREF
  int v13; // [esp+18h] [ebp-18h]
  void *v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  Instance = -2147467259;
  if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v4 = *((_DWORD *)this + 62);
    *((_DWORD *)this + 123) = 0;
    v5 = 0;
    v14[0] = 0;
    v6 = 0;
    v12 = 0;
    v13 = 0;
    if ( *(_DWORD *)(v4 + 24) )
    {
      CAutoColorization::GetImageColorizationColor(
        *(CAutoColorization **)(v4 + 24),
        (unsigned int *)this + 123,
        (struct IMMERSIVE_COLOR_PREFERENCE *)&v12);
      v7 = (void *)*((_DWORD *)this + 123);
      v6 = v13;
      v5 = v12;
    }
    else
    {
      v7 = v14[0];
    }
    v14[0] = 0;
    v15 = 0;
    Instance = CAnimatedWallpaperWindow::s_CreateInstance(
                 *((_DWORD *)this + 18),
                 v14,
                 v14,
                 *((_DWORD *)this + 120),
                 this != 0 ? (char *)this + 36 : 0,
                 v7,
                 v14,
                 v5,
                 v6);
    if ( Instance >= 0 )
    {
      CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_DWORD *)this + 62) + 24), 1, 0);
      Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v14[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 16),
                   v14[0],
                   0,
                   0);
      if ( Instance < 0
        || (v8 = (HWND)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)v14[0] + 12),
                         v14[0]),
            v9 = *(void (__thiscall **)(_DWORD, _DWORD, HWND, _DWORD))(**((_DWORD **)this + 120) + 20),
            v9(v9, *((_DWORD *)this + 120), v8, *((_DWORD *)this + 33)),
            ShowWindow(v8, 8),
            Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, unsigned int))(*(_DWORD *)v14[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)v14[0] + 24),
                         v14[0],
                         0,
                         255,
                         a2),
            Instance < 0) )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 20))(*(_DWORD *)(*(_DWORD *)v14[0] + 20), v14[0]);
      }
    }
    v15 = 1;
    if ( v14[0] )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14[0] + 8))(*(_DWORD *)(*(_DWORD *)v14[0] + 8), v14[0]);
  }
  return Instance;
}
