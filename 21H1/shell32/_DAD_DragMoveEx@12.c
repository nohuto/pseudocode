/*
 * XREFs of _DAD_DragMoveEx@12 @ 0x69A9206D
 * Callers:
 *     ?DragOver@CRunDlg@@UAGJKU_POINTL@@PAK@Z @ 0x69AA2DE0 (-DragOver@CRunDlg@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DAD_DragMove@8 @ 0x69A92040 (_DAD_DragMove@8.c)
 */

BOOL __thiscall DAD_DragMoveEx(HWND hWnd, int a2, int a3)
{
  LONG v4; // ecx
  POINT v6; // [esp-4h] [ebp-1Ch]
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    v4 = Rect.right - a2;
  else
    v4 = a2 - Rect.left;
  v6.y = a3 - Rect.top;
  v6.x = v4;
  return DAD_DragMove(v6);
}
