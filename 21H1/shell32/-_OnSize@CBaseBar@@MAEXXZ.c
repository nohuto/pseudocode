/*
 * XREFs of ?_OnSize@CBaseBar@@MAEXXZ @ 0x69CDC4B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBaseBar::_OnSize(HWND *this)
{
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( this[11] )
  {
    GetClientRect(this[6], &Rect);
    SetWindowPos(this[11], 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
}
