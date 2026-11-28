/*
 * XREFs of sub_1804738B0 @ 0x1804738B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804734E0 @ 0x1804734E0 (sub_1804734E0.c)
 *     sub_180473638 @ 0x180473638 (sub_180473638.c)
 */

HBRUSH __fastcall sub_1804738B0(HWND hWnd, UINT Msg, HDC wParam, LONG_PTR *lParam)
{
  HWND *WindowLongPtrW; // rax
  __int64 v9; // rsi
  COLORREF SysColor; // eax
  int v12; // edx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, -21);
  v9 = (__int64)WindowLongPtrW;
  if ( Msg == 1 )
  {
    SetWindowLongPtrW(hWnd, -21, *lParam);
  }
  else if ( WindowLongPtrW )
  {
    switch ( Msg )
    {
      case 5u:
        SetWindowPos(WindowLongPtrW[229], 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        SetWindowPos(*(HWND *)(v9 + 1840), 0LL, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 6u);
        break;
      case 7u:
        SetFocus(WindowLongPtrW[229]);
        v12 = 1;
        if ( *(int *)(v9 + 1880) > 0 )
          v12 = *(_DWORD *)(v9 + 1880);
        sub_1804734E0(v9, v12, 1);
        break;
      case 0x113u:
        sub_180473638(WindowLongPtrW, 1);
        break;
      case 0x138u:
        SysColor = GetSysColor(5);
        SetBkColor(wParam, SysColor);
        return GetSysColorBrush(5);
    }
  }
  return (HBRUSH)DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
