/*
 * XREFs of ?GetClassNameW@RudeWindowWin32Functions@@UAGHPAUHWND__@@PAGH@Z @ 0x100D3F20
 * Callers:
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@ABUtagRECT@@_NPAUHWND__@@3@Z @ 0x100D3C0A (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@.c)
 * Callees:
 *     <none>
 */

int __stdcall RudeWindowWin32Functions::GetClassNameW(
        RudeWindowWin32Functions *this,
        HWND hWnd,
        LPWSTR lpClassName,
        int nMaxCount)
{
  return GetClassNameW(hWnd, lpClassName, nMaxCount);
}
