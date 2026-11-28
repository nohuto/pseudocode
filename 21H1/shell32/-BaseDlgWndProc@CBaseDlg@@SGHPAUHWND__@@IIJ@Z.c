/*
 * XREFs of ?BaseDlgWndProc@CBaseDlg@@SGHPAUHWND__@@IIJ@Z @ 0x69C60EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBaseDlg::BaseDlgWndProc(HWND hWnd, void *a2, unsigned int a3, int a4)
{
  LONG WindowLongW; // edi

  WindowLongW = GetWindowLongW(hWnd, -21);
  if ( a2 == (void *)272 )
  {
    WindowLongW = *(_DWORD *)(a4 + 28);
    if ( !WindowLongW )
      return 0;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 24));
    *(_DWORD *)(WindowLongW + 4) = hWnd;
    SetWindowLongW(hWnd, -21, WindowLongW);
    SetForegroundWindow(hWnd);
  }
  if ( WindowLongW )
    return (*(int (__thiscall **)(LONG, void *, unsigned int, int))(*(_DWORD *)WindowLongW + 28))(
             WindowLongW,
             a2,
             a3,
             a4);
  return 0;
}
