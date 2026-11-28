/*
 * XREFs of ?IsWindow@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z @ 0x100A7500
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall RudeWindowWin32Functions::IsWindow(RudeWindowWin32Functions *this, HWND hWnd)
{
  return IsWindow(hWnd);
}
