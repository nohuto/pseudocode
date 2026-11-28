/*
 * XREFs of ?_CanScroll@CScrollingHwnd@@AAEHHH@Z @ 0x69A8FDF4
 * Callers:
 *     ?CanScroll@CScrollingHwnd@@UAGJPBUtagPOINT@@PAH@Z @ 0x69A8E820 (-CanScroll@CScrollingHwnd@@UAGJPBUtagPOINT@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CScrollingHwnd::_CanScroll(HWND *this, int nBar, int a3)
{
  signed int nMax; // ecx
  tagSCROLLINFO v5; // [esp+0h] [ebp-20h] BYREF

  v5.cbSize = 28;
  v5.fMask = 7;
  GetScrollInfo(this[2], nBar, &v5);
  if ( !a3 )
    return v5.nPos > v5.nMin;
  nMax = v5.nMax;
  if ( v5.nPage )
    nMax = 1 - v5.nPage + v5.nMax;
  return v5.nPos < nMax;
}
