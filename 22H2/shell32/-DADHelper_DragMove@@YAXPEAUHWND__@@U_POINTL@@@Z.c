/*
 * XREFs of ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x180587A90
 * Callers:
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180587C30 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x1802766F0 (DAD_DragMove.c)
 */

void __fastcall DADHelper_DragMove(HWND hWnd, struct _POINTL a2)
{
  LONG x; // ebx
  POINT pt; // [rsp+20h] [rbp-30h]
  LONG y; // [rsp+2Ch] [rbp-24h]
  tagRECT Rect; // [rsp+30h] [rbp-20h] BYREF

  x = a2.x;
  y = a2.y;
  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - x;
  else
    pt.x = x - Rect.left;
  pt.y = y - Rect.top;
  DAD_DragMove(pt);
}
