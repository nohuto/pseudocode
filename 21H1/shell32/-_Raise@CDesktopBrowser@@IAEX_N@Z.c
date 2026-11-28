/*
 * XREFs of ?_Raise@CDesktopBrowser@@IAEX_N@Z @ 0x69C66BDC
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IAEXIJ@Z @ 0x69C665C8 (-_OnRaise@CDesktopBrowser@@IAEXIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ @ 0x69C65E9D (-_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IAEXPAUHWND__@@0@Z @ 0x69C670EE (-_SwapParents@CDesktopBrowser@@IAEXPAUHWND__@@0@Z.c)
 */

void __thiscall CDesktopBrowser::_Raise(HWND *this, bool a2)
{
  HWND LastActivePopup; // eax
  BOOL v4; // esi
  BOOL v5; // esi
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 128) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(this[18]);
      if ( LastActivePopup == this[18] )
      {
        (*(void (__thiscall **)(_DWORD, HWND, _DWORD))(*(_DWORD *)this[120] + 28))(
          *(_DWORD *)(*(_DWORD *)this[120] + 28),
          this[120],
          0);
        if ( this[117] )
        {
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[33], 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[33]);
        }
        else if ( CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this) >= 0 )
        {
          v4 = LockWindowUpdate(this[18]);
          CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[33]);
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[33], 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[33]);
          if ( v4 )
            LockWindowUpdate(0);
        }
        SetFocus(this[19]);
        *((_BYTE *)this + 128) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, HWND, int))(*(_DWORD *)this[120] + 28))(
        *(_DWORD *)(*(_DWORD *)this[120] + 28),
        this[120],
        1);
      if ( this[117] )
      {
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[33], (HWND)1, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(this[33]);
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[33], this[18]);
        ShowWindow(this[33], 0);
        if ( v5 )
          LockWindowUpdate(0);
      }
      *((_BYTE *)this + 128) = 0;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
    }
  }
}
