/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BA220
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6 (-HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     <none>
 */

bool __stdcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND hWnd)
{
  LONG WindowLongW; // ebx
  bool result; // al
  int v4; // [esp+8h] [ebp-4h] BYREF

  result = 0;
  if ( GetWindowBand(hWnd, &v4) && (v4 == 1 || v4 == 8) )
  {
    WindowLongW = GetWindowLongW(hWnd, -20);
    if ( (!GetWindow(hWnd, 4u) || (WindowLongW & 0x40000) != 0)
      && (WindowLongW & 0x80u) == 0
      && (!IsShellManagedWindow(hWnd) || IsShellFrameWindow(hWnd)) )
    {
      return 1;
    }
  }
  return result;
}
