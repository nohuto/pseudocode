/*
 * XREFs of ?s_BaseWindowProc@CPropertyControlBase@@CGJPAUHWND__@@IIJ@Z @ 0x69BE8660
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyControlBase::s_BaseWindowProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // eax
  int v4; // edi
  LPARAM v6; // [esp+0h] [ebp-Ch]
  void *v7; // [esp+8h] [ebp-4h]

  if ( Msg == 1 )
    SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
  WindowLongW = GetWindowLongW(hWnd, 0);
  v7 = (void *)WindowLongW;
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, wParam, v6);
  (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)WindowLongW + 4))(
    *(_DWORD *)(*(_DWORD *)WindowLongW + 4),
    WindowLongW);
  v4 = (*(int (__thiscall **)(void *, HWND, UINT, _DWORD, _DWORD))(*(_DWORD *)v7 + 80))(
         v7,
         hWnd,
         Msg,
         wParam,
         HIDWORD(wParam));
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v4;
}
