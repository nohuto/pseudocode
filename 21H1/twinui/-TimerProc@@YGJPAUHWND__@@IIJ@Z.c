/*
 * XREFs of ?TimerProc@@YGJPAUHWND__@@IIJ@Z @ 0x103C2780
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QAEXXZ @ 0x103C083B (-HideFlyout@CHardwareButtonFlyout@@QAEXXZ.c)
 */

int __stdcall TimerProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // ebx
  LONG WindowLongW; // eax
  LONG v5; // edi
  DWORD TickCount; // eax
  int v7; // esi
  DWORD v8; // eax
  UINT_PTR v10; // [esp-Ch] [ebp-18h]
  _BYTE v11[12]; // [esp-4h] [ebp-10h]
  UINT_PTR v12; // [esp-4h] [ebp-10h]
  TIMERPROC v13; // [esp+0h] [ebp-Ch]

  v3 = 0;
  WindowLongW = GetWindowLongW(hWnd, -21);
  v5 = WindowLongW;
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v11[4]);
  if ( (_DWORD)wParam == 100 )
  {
    *(_DWORD *)v11 = 100;
    KillTimer(hWnd, *(UINT_PTR *)v11);
    LODWORD(v12) = 101;
    KillTimer(hWnd, v12);
    TickCount = GetTickCount();
    HIDWORD(v10) = *(_DWORD *)(v5 + 84);
    *(_DWORD *)(v5 + 64) = TickCount;
    LODWORD(v10) = 101;
    SetTimer(hWnd, v10, 0, v13);
  }
  else if ( (_DWORD)wParam == 101 )
  {
    v7 = *(_DWORD *)(WindowLongW + 64);
    v8 = (GetTickCount() - v7) / *(_DWORD *)(WindowLongW + 84);
    if ( (int)(255 - v8) > 0 )
      SetLayeredWindowAttributes(*(HWND *)(v5 + 56), 0, -1 - v8, 2u);
    else
      CHardwareButtonFlyout::HideFlyout((CHardwareButtonFlyout *)v5);
  }
  return v3;
}
