/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z @ 0x100E4580
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___ @ 0x100D325F (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@.c)
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 * Callees:
 *     <none>
 */

char __stdcall RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(
        RudeWindowWin32Functions *this,
        HWND hWnd,
        LPRECT lpRect)
{
  char v4; // bl

  if ( (GetWindowLongW(hWnd, -16) & 0xC40000) == 0 )
    return GetWindowRect(hWnd, lpRect);
  if ( !GetClientRect(hWnd, lpRect) )
    return 0;
  v4 = 0;
  SetLastError(0);
  if ( MapWindowPoints(hWnd, 0, (LPPOINT)lpRect, 2u) || !GetLastError() )
    return 1;
  return v4;
}
