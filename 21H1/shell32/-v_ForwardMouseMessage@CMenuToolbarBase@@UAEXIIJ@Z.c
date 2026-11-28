/*
 * XREFs of ?v_ForwardMouseMessage@CMenuToolbarBase@@UAEXIIJ@Z @ 0x69CE16A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuToolbarBase::v_ForwardMouseMessage(HWND *this, UINT Msg, unsigned int wParam, int wParam_4)
{
  WPARAM v5; // [esp-8h] [ebp-28h]
  LPARAM v6[2]; // [esp+0h] [ebp-20h] BYREF
  POINT pt; // [esp+14h] [ebp-Ch] BYREF

  pt.x = (__int16)wParam_4;
  pt.y = SHIWORD(wParam_4);
  GetWindowRect(this[2], (LPRECT)((char *)v6 + 4));
  if ( PtInRect((const RECT *)((char *)v6 + 4), pt) )
  {
    ScreenToClient(this[2], &pt);
    HIDWORD(v5) = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    LODWORD(v5) = wParam;
    SendMessageW(this[2], Msg, v5, v6[0]);
  }
}
