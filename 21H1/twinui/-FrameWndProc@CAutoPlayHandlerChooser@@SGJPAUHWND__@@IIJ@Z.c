/*
 * XREFs of ?FrameWndProc@CAutoPlayHandlerChooser@@SGJPAUHWND__@@IIJ@Z @ 0x101CB0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAutoPlayHandlerChooser::FrameWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG WindowLongW; // eax

  WindowLongW = GetWindowLongW(hWnd, -21);
  if ( WindowLongW )
    return (*(int (__thiscall **)(LONG, UINT, _DWORD, _DWORD))(*(_DWORD *)WindowLongW + 32))(
             WindowLongW,
             a2,
             a3,
             HIDWORD(a3));
  else
    return DefWindowProcW(hWnd, a2, a3, a4);
}
