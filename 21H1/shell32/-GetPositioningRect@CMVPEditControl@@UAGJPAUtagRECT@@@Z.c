/*
 * XREFs of ?GetPositioningRect@CMVPEditControl@@UAGJPAUtagRECT@@@Z @ 0x69B397C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMVPEditControl::GetPositioningRect(HWND *this, LPRECT lpRect)
{
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  GetWindowRect(*(this - 36), lpRect);
  GetWindowRect(this[3], &Rect);
  if ( Rect.left - lpRect->left > 2 )
  {
    InflateRect(&Rect, 2, 2);
    *lpRect = Rect;
  }
  return 0;
}
