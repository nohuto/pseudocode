/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KGJPAUHWND__@@IIJ@Z @ 0x101B6630
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int (__thiscall ***WindowLongW)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // eax
  int (__thiscall ***v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ebx
  int v5; // esi
  LPARAM v7; // [esp+0h] [ebp-8h]

  WindowLongW = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))GetWindowLongW(hWnd, 0);
  v4 = WindowLongW;
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  v5 = (**WindowLongW)(WindowLongW, hWnd, Msg, wParam, HIDWORD(wParam));
  if ( Msg == 130 )
  {
    SetWindowLongW(hWnd, 0, 0);
    v4[1] = 0;
  }
  return v5;
}
