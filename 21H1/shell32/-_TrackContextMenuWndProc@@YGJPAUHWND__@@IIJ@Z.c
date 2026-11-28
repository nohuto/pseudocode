/*
 * XREFs of ?_TrackContextMenuWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x69BB6650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _TrackContextMenuWndProc(HWND a1, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // ebx
  LPARAM v5; // [esp+0h] [ebp-1Ch]
  int v6; // [esp+14h] [ebp-8h] BYREF

  if ( Msg == 129 )
  {
    WindowLongW = *(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return DefWindowProcW(a1, Msg, wParam, v5);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)WindowLongW + 4))(
      *(_DWORD *)(*(_DWORD *)WindowLongW + 4),
      *(_DWORD *)HIDWORD(wParam));
    SetWindowLongW(a1, 0, WindowLongW);
  }
  else
  {
    WindowLongW = GetWindowLongW(a1, 0);
  }
  if ( !WindowLongW || Msg < 0x2B )
    return DefWindowProcW(a1, Msg, wParam, v5);
  if ( Msg <= 0x2C )
    goto LABEL_13;
  if ( Msg == 130 )
  {
    SetWindowLongW(a1, 0, 0);
    (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)WindowLongW + 8))(
      *(_DWORD *)(*(_DWORD *)WindowLongW + 8),
      WindowLongW);
    return DefWindowProcW(a1, Msg, wParam, v5);
  }
  if ( Msg != 279 && Msg != 288 )
    return DefWindowProcW(a1, Msg, wParam, v5);
LABEL_13:
  if ( (int)SHForwardContextMenuMsg(WindowLongW, Msg, wParam, HIDWORD(wParam), &v6, 0) < 0 )
    return DefWindowProcW(a1, Msg, wParam, v5);
  return v6;
}
