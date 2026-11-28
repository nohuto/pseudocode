/*
 * XREFs of ?IsOverpanning@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100A7FC0
 * Callers:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A7F6B (-HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall RudeWindowWin32Functions::IsOverpanning(RudeWindowWin32Functions *this, HWND hWnd)
{
  return GetPropW(hWnd, (LPCWSTR)0xA91D) != 0;
}
