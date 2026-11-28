/*
 * XREFs of ?MonitorFromWindow@RudeWindowWin32Functions@@UAGPAUHMONITOR__@@PAUHWND__@@K@Z @ 0x100D3330
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___ @ 0x100D325F (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb.c)
 * Callees:
 *     <none>
 */

HMONITOR __stdcall RudeWindowWin32Functions::MonitorFromWindow(
        RudeWindowWin32Functions *this,
        HWND hwnd,
        DWORD dwFlags)
{
  return MonitorFromWindow(hwnd, dwFlags);
}
