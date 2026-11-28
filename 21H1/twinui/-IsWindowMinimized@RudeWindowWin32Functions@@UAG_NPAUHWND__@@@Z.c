/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3170
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     <none>
 */

bool __stdcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND hWnd)
{
  return IsIconic(hWnd);
}
