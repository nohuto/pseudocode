/*
 * XREFs of ?_OnCustomDraw@CISFBand@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CD01B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CISFBand::_OnCustomDraw(HWND *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  int result; // eax
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  result = 0;
  if ( HIDWORD(a2->hdr.idFrom) == 3 && ((_BYTE)this[68] & 0x20) != 0 )
  {
    GetClientRect(this[41], &Rect);
    SHFillRectClr(a2->hdr.code, &Rect, this[72]);
    return 4;
  }
  return result;
}
