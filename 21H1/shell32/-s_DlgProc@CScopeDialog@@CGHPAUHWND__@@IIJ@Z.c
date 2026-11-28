/*
 * XREFs of ?s_DlgProc@CScopeDialog@@CGHPAUHWND__@@IIJ@Z @ 0x69A59190
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 */

BOOL __stdcall CScopeDialog::s_DlgProc(HWND hWnd, unsigned int a2, CScopeDialog *a3, LONG dwNewLong)
{
  LONG WindowLongW; // edi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+4h] [ebp-8h]

  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    WindowLongW = dwNewLong;
    *(_DWORD *)(dwNewLong + 24) = hWnd;
    SetWindowLongW(hWnd, 8, dwNewLong);
  }
  return WindowLongW && CScopeDialog::_DlgProc(a2, WindowLongW, a3, dwNewLong, v6, v7);
}
