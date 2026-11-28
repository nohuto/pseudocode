/*
 * XREFs of ?IsWindowVisible@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z @ 0x100BDBA0
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6 (-HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 * Callees:
 *     <none>
 */

BOOL __stdcall RudeWindowWin32Functions::IsWindowVisible(RudeWindowWin32Functions *this, HWND hWnd)
{
  return IsWindowVisible(hWnd);
}
