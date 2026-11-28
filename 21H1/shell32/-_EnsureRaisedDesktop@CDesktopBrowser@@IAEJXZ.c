/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ @ 0x69C65E9D
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IAEX_N@Z @ 0x69C66BDC (-_Raise@CDesktopBrowser@@IAEX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  int v2; // ebx
  HWND v3; // eax
  ATOM v4; // ax
  ATOM v5; // si
  void (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v7; // ecx
  int pvAttribute; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 33) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0, 128, -2113929216, 0, this);
    *((_DWORD *)this + 33) = v3;
    if ( v3 )
    {
      SetPropW(v3, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v4 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v5 = v4;
      if ( v4 )
      {
        SetPropW(*((HWND *)this + 33), (LPCWSTR)v4, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v5);
      }
      SetPropW(*((HWND *)this + 33), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 33), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      pvAttribute = 1;
      DwmSetWindowAttribute(*((HWND *)this + 33), 0xCu, &pvAttribute, 4u);
      v6 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 120) + 20);
      v6(v6, *((_DWORD *)this + 120), *((_DWORD *)this + 33), 0);
      if ( !SHRestrictionLookup(64, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
        RegisterDragDrop(*((HWND *)this + 33), *((LPDROPTARGET *)this + 23));
      v7 = *((_DWORD *)this + 62);
      if ( v7 )
        *(_DWORD *)(v7 + 52) = *((_DWORD *)this + 33);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return -2147467259;
    }
  }
  return v2;
}
