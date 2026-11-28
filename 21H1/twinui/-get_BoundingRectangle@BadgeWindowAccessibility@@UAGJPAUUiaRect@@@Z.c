/*
 * XREFs of ?get_BoundingRectangle@BadgeWindowAccessibility@@UAGJPAUUiaRect@@@Z @ 0x10240B70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall BadgeWindowAccessibility::get_BoundingRectangle(HWND *this, struct UiaRect *a2)
{
  LONG v2; // eax
  double v3; // st7
  int result; // eax
  LONG v5; // [esp+4h] [ebp-18h]
  int v6; // [esp+4h] [ebp-18h]
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  memset(&Rect, 0, sizeof(Rect));
  GetWindowRect(this[5], &Rect);
  v5 = Rect.right - Rect.left;
  v2 = Rect.bottom - Rect.top;
  a2->left = (double)Rect.left;
  a2->top = (double)Rect.top;
  v3 = (double)v5;
  v6 = v2;
  result = 0;
  a2->width = v3;
  a2->height = (double)v6;
  return result;
}
