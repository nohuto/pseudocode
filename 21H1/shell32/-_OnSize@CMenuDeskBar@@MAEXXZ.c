/*
 * XREFs of ?_OnSize@CMenuDeskBar@@MAEXXZ @ 0x69CD2490
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuDeskBar::_OnSize(HWND *this)
{
  LONG left; // ecx
  bool v3; // zf
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( this[11] )
  {
    GetClientRect(this[6], &Rect);
    if ( this[31] )
    {
      left = Rect.left;
    }
    else
    {
      left = (LONG)this[32] + Rect.left;
      v3 = ((_BYTE)this[40] & 2) == 0;
      Rect.left = left;
      if ( !v3 )
        Rect.left = ++left;
    }
    SetWindowPos(this[11], 0, left, Rect.top, Rect.right - left, Rect.bottom - Rect.top, 0x34u);
    Rect.right = Rect.left;
    v3 = ((_BYTE)this[13] & 1) == 0;
    Rect.left -= (LONG)this[32];
    if ( !v3 )
      InvalidateRect(this[6], &Rect, 1);
  }
}
