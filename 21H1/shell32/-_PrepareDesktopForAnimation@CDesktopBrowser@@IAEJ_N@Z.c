/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22
 * Callers:
 *     ?_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65A52 (-_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ.c)
 *     ?IsHighContrast@@YGHXZ @ 0x699307A9 (-IsHighContrast@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65C38 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65DBA (-_EnableTransparentView@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ @ 0x69C65E9D (-_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IAEXPAUHWND__@@0@Z @ 0x69C670EE (-_SwapParents@CDesktopBrowser@@IAEXPAUHWND__@@0@Z.c)
 */

int __thiscall CDesktopBrowser::_PrepareDesktopForAnimation(HWND *this, bool a2)
{
  int v3; // ebx
  int v4; // eax
  HWND v5; // eax
  HWND v6; // eax
  int v7; // eax
  HWND v8; // eax
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  v3 = CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this);
  if ( v3 >= 0 )
  {
    if ( a2 )
    {
      v3 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 1);
      if ( v3 < 0
        || (v3 = (*(int (__thiscall **)(_DWORD, HWND, _DWORD, int))(*(_DWORD *)this[117] + 16))(
                   *(_DWORD *)(*(_DWORD *)this[117] + 16),
                   this[117],
                   0,
                   255),
            v3 < 0)
        || (v4 = IsHighContrast(), v3 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v4 == 0),
                                   v3 < 0) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v5 = (HWND)(*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[117] + 12))(
                     *(_DWORD *)(*(_DWORD *)this[117] + 12),
                     this[117]);
        ShowWindow(v5, 8);
        if ( *((_BYTE *)this + 128) )
          goto LABEL_15;
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[33]);
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[33], 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[33], 8);
        v6 = (HWND)(*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[117] + 12))(
                     *(_DWORD *)(*(_DWORD *)this[117] + 12),
                     this[117]);
        ShowWindow(v6, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v3 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v3 >= 0 )
      {
        v7 = IsHighContrast();
        v3 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v7 == 0);
      }
    }
    if ( !*((_BYTE *)this + 128) && (!this[118] || !*((_BYTE *)this + 175)) )
    {
      v8 = this[18];
LABEL_16:
      RedrawWindow(v8, 0, 0, 0x18Du);
      return v3;
    }
LABEL_15:
    v8 = this[33];
    goto LABEL_16;
  }
  return v3;
}
