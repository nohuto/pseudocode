/*
 * XREFs of ?s_WndProc@CImpWndProc@@KGJPAUHWND__@@IIJ@Z @ 0x10321AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  _DWORD *v3; // edi
  _DWORD **WindowLongW; // eax
  _DWORD *v6; // ebx
  LONG v7; // [esp-4h] [ebp-14h]
  LPARAM v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-4h]

  if ( Msg == 129 )
  {
    v3 = (_DWORD *)*(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v7 = *(_DWORD *)HIDWORD(wParam);
      v3[1] = hWnd;
      SetWindowLongW(hWnd, 0, v7);
      return (*(int (__thiscall **)(_DWORD *, HWND, int, _DWORD, _DWORD))(*v3 + 8))(
               v3,
               hWnd,
               129,
               wParam,
               HIDWORD(wParam));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WindowLongW = (_DWORD **)GetWindowLongW(hWnd, 0);
    v6 = WindowLongW;
    if ( WindowLongW )
    {
      ((void (__thiscall *)(_DWORD, _DWORD **))**WindowLongW)(**WindowLongW, WindowLongW);
      v9 = (*(int (__thiscall **)(_DWORD *, HWND, UINT, _DWORD, _DWORD))(*v6 + 8))(
             v6,
             hWnd,
             Msg,
             wParam,
             HIDWORD(wParam));
      if ( Msg == 130 )
      {
        SetWindowLongW(hWnd, 0, 0);
        v6[1] = 0;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v6 + 4))(*(_DWORD *)(*v6 + 4), v6);
      return v9;
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, v8);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, v8);
    }
  }
}
