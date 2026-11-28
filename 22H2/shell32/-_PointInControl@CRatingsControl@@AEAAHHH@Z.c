/*
 * XREFs of ?_PointInControl@CRatingsControl@@AEAAHHH@Z @ 0x1803EF2B0
 * Callers:
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803EF054 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

BOOL __fastcall CRatingsControl::_PointInControl(HWND *this, unsigned int a2, unsigned int a3)
{
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  GetClientRect(this[20], &Rect);
  return PtInRect(&Rect, (POINT)__PAIR64__(a3, a2));
}
