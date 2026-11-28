/*
 * XREFs of ?s_WndProc@CImpWndProc@@KGJPAUHWND__@@IIJ@Z @ 0x699180C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  CDesktopWallpaper *WindowLongW; // eax
  CDesktopWallpaper *v4; // edi
  int (__thiscall *v5)(CDesktopWallpaper *__hidden, HWND, unsigned int, unsigned int, int); // esi
  int v6; // eax
  _DWORD *v8; // ebx
  LONG v9; // [esp-4h] [ebp-14h]
  LPARAM v10; // [esp+0h] [ebp-10h]
  int v11; // [esp+Ch] [ebp-4h]

  if ( Msg == 129 )
  {
    v8 = (_DWORD *)*(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v9 = *(_DWORD *)HIDWORD(wParam);
      v8[1] = hWnd;
      SetWindowLongW(hWnd, 0, v9);
      return (*(int (__thiscall **)(_DWORD *, HWND, int, _DWORD, _DWORD))(*v8 + 8))(
               v8,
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
    WindowLongW = (CDesktopWallpaper *)GetWindowLongW(hWnd, 0);
    v4 = WindowLongW;
    if ( WindowLongW )
    {
      (**(void (__thiscall ***)(_DWORD, CDesktopWallpaper *))WindowLongW)(**(_DWORD **)WindowLongW, WindowLongW);
      v5 = *(int (__thiscall **)(CDesktopWallpaper *__hidden, HWND, unsigned int, unsigned int, int))(*(_DWORD *)v4 + 8);
      if ( v5 == CDesktopWallpaper::v_WndProc )
        v6 = CDesktopWallpaper::v_WndProc(v4, hWnd, Msg, wParam, SHIDWORD(wParam));
      else
        v6 = v5(v4, hWnd, Msg, wParam, HIDWORD(wParam));
      v11 = v6;
      if ( Msg == 130 )
      {
        SetWindowLongW(hWnd, 0, 0);
        *((_DWORD *)v4 + 1) = 0;
      }
      (*(void (__thiscall **)(_DWORD, CDesktopWallpaper *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      return v11;
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, v10);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, v10);
    }
  }
}
