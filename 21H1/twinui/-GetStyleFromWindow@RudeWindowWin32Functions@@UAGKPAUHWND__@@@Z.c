/*
 * XREFs of ?GetStyleFromWindow@RudeWindowWin32Functions@@UAGKPAUHWND__@@@Z @ 0x100D3EC0
 * Callers:
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@ABUtagRECT@@_NPAUHWND__@@3@Z @ 0x100D3C0A (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@.c)
 * Callees:
 *     <none>
 */

LONG __stdcall RudeWindowWin32Functions::GetStyleFromWindow(RudeWindowWin32Functions *this, HWND hWnd)
{
  return GetWindowLongW(hWnd, -16);
}
