/*
 * XREFs of ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?IsAppWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BA220 (-IsAppWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BDB70 (-IsWindowCloaked@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z @ 0x100BDBA0 (-IsWindowVisible@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CGlobalRudeWindowManager::HandleWindowCreated(CGlobalRudeWindowManager *this, HWND hWnd)
{
  RudeWindowWin32Functions *v3; // ecx
  int (__stdcall *v4)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  int IsWindowVisible; // eax
  RudeWindowWin32Functions *v6; // ecx
  bool (__stdcall *v7)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  char v8; // al
  RudeWindowWin32Functions *v9; // ecx
  bool (__stdcall *v10)(RudeWindowWin32Functions *, HWND); // ebx
  char IsAppWindow; // al

  v3 = (RudeWindowWin32Functions *)*((_DWORD *)this + 117);
  v4 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v3 + 40);
  if ( v4 == RudeWindowWin32Functions::IsWindowVisible )
    IsWindowVisible = RudeWindowWin32Functions::IsWindowVisible(v3, hWnd);
  else
    IsWindowVisible = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v4)(
                        *(_DWORD *)(*(_DWORD *)v3 + 40),
                        v3,
                        hWnd);
  if ( IsWindowVisible )
  {
    v6 = (RudeWindowWin32Functions *)*((_DWORD *)this + 117);
    v7 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v6 + 36);
    v8 = v7 == RudeWindowWin32Functions::IsWindowCloaked
       ? RudeWindowWin32Functions::IsWindowCloaked(v6, hWnd)
       : ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v7)(*(_DWORD *)(*(_DWORD *)v6 + 36), v6, hWnd);
    if ( !v8 )
    {
      v9 = (RudeWindowWin32Functions *)*((_DWORD *)this + 117);
      v10 = *(bool (__stdcall **)(RudeWindowWin32Functions *, HWND))(*(_DWORD *)v9 + 32);
      if ( v10 == RudeWindowWin32Functions::IsAppWindow )
        IsAppWindow = RudeWindowWin32Functions::IsAppWindow(v9, hWnd);
      else
        IsAppWindow = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v10)(
                        *(_DWORD *)(*(_DWORD *)v9 + 32),
                        v9,
                        hWnd);
      if ( IsAppWindow )
        CGlobalRudeWindowManager::RecalculateRudeWindowState(*(float *)&this, (int)this, 1, (int)hWnd);
    }
  }
}
