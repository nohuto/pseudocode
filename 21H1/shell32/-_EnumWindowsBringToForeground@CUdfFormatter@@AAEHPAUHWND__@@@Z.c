/*
 * XREFs of ?_EnumWindowsBringToForeground@CUdfFormatter@@AAEHPAUHWND__@@@Z @ 0x69BFEAAE
 * Callers:
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CGHPAUHWND__@@J@Z @ 0x69BFEC20 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CGHPAUHWND__@@J@Z.c)
 * Callees:
 *     _IsNamedWindow@8 @ 0x69BFECF4 (_IsNamedWindow@8.c)
 */

int __thiscall CUdfFormatter::_EnumWindowsBringToForeground(CUdfFormatter *this, HWND hWnd)
{
  LONG WindowLongW; // eax

  if ( !IsNamedWindow(hWnd, L"#32770") )
    return 1;
  WindowLongW = GetWindowLongW(hWnd, -21);
  if ( HIWORD(WindowLongW) != 32540 || *(_DWORD *)this != (unsigned __int16)WindowLongW )
    return 1;
  SetForegroundWindow(hWnd);
  return 0;
}
