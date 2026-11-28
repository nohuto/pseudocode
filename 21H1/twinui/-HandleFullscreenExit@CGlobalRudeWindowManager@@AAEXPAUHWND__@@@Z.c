/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A7F6B
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?IsOverpanning@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100A7FC0 (-IsOverpanning@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x100A7FDC (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@std@@.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CGlobalRudeWindowManager::HandleFullscreenExit(CGlobalRudeWindowManager *this, HWND hWnd)
{
  HWND v2; // esi
  RudeWindowWin32Functions *v4; // ecx
  bool (__stdcall *v5)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  char IsOverpanning; // al

  v2 = hWnd;
  v4 = (RudeWindowWin32Functions *)*((_DWORD *)this + 117);
  v5 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v4 + 52);
  if ( v5 == RudeWindowWin32Functions::IsOverpanning )
    IsOverpanning = RudeWindowWin32Functions::IsOverpanning(v4, hWnd);
  else
    IsOverpanning = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v5)(
                      *(_DWORD *)(*(_DWORD *)v4 + 52),
                      v4,
                      hWnd);
  if ( !IsOverpanning )
  {
    if ( std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(&hWnd) )
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 7, v2);
  }
}
