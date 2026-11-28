/*
 * XREFs of _FontPreviewWndProc@16 @ 0x69A15260
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall FontPreviewWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // esi
  __int16 v5; // ax
  bool v6; // zf
  UINT v7; // eax
  LPARAM v8; // [esp+0h] [ebp-2B8h]
  tagPAINTSTRUCT Paint; // [esp+8h] [ebp-2B0h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-270h] BYREF
  WCHAR Buffer[302]; // [esp+58h] [ebp-260h] BYREF

  if ( Msg != 15 )
    return DefWindowProcW(hWnd, Msg, wParam, v8);
  BeginPaint(hWnd, &Paint);
  WindowLongW = GetWindowLongW(hWnd, 0);
  SelectObject(Paint.hdc, *(HGDIOBJ *)(WindowLongW + 124));
  SetTextColor(Paint.hdc, 0xC0C0C0u);
  SetBkColor(Paint.hdc, 0);
  GetClientRect(hWnd, &Rect);
  InflateRect(&Rect, -2, -2);
  v5 = *(_WORD *)(WindowLongW + 84);
  if ( v5 == 932 || (v6 = v5 == 949, v7 = 9812, v6) )
    v7 = 9816;
  LoadStringW(g_hinst, v7, Buffer, 300);
  DrawTextW(Paint.hdc, Buffer, -1, &Rect, 0);
  EndPaint(hWnd, &Paint);
  return 0;
}
