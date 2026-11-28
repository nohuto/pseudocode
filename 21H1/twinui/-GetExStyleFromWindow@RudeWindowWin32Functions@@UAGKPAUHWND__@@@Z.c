/*
 * XREFs of ?GetExStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EE0
 * Callers:
 *     ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3600 (-IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@ABUtagRECT@@_NPAUHWND__@@3@Z @ 0x100D3C0A (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@.c)
 * Callees:
 *     <none>
 */

LONG __stdcall RudeWindowWin32Functions::GetExStyleFromWindow(RudeWindowWin32Functions *this, HWND hWnd)
{
  return GetWindowLongW(hWnd, -20);
}
