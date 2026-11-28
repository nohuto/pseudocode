/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100A7480 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?IsWindow@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z @ 0x100A7500 (-IsWindow@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x100A7512 (-IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Insert@ABQAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@_N@1@ABQAUHWND__@@U_Nil@1@@Z @ 0x100D62F8 (--$_Insert@ABQAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND.c)
 *     ?count@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QBEIABQAUHWND__@@@Z @ 0x100D640E (-count@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@std@@.c)
 */

void __thiscall CGlobalRudeWindowManager::HandleFullscreenEnter(RudeWindowWin32Functions **this, HWND hWnd)
{
  HWND v2; // edi
  RudeWindowWin32Functions *v4; // ecx
  int (__stdcall *v5)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  int IsWindow; // eax
  RudeWindowWin32Functions *v7; // ecx
  bool (*v8)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  char IsValidDesktopFullscreenWindow; // al
  _BYTE v10[8]; // [esp+Ch] [ebp-8h] BYREF

  v2 = hWnd;
  if ( (unsigned __int8)CGlobalRudeWindowManager::IsUsingPositioner(hWnd, 3)
    || ((v4 = this[117],
         v5 = *(int (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v4 + 24),
         v5 != RudeWindowWin32Functions::IsWindow)
      ? (IsWindow = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v5)(
                      *(_DWORD *)(*(_DWORD *)v4 + 24),
                      v4,
                      v2))
      : (IsWindow = RudeWindowWin32Functions::IsWindow(v4, v2)),
        IsWindow
     && ((v7 = this[117],
          v8 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v7 + 12),
          v8 != RudeWindowWin32Functions::IsValidDesktopFullscreenWindow)
       ? (IsValidDesktopFullscreenWindow = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v8)(
                                             *(_DWORD *)(*(_DWORD *)v7 + 12),
                                             v7,
                                             v2))
       : (IsValidDesktopFullscreenWindow = RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v7, v2)),
         IsValidDesktopFullscreenWindow
      && !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(&hWnd))) )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      v10,
      &hWnd,
      (unsigned __int8)byte_10440ADF);
    CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 6, v2);
  }
}
