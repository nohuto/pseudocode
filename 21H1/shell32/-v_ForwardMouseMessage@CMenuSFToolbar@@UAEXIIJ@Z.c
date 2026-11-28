/*
 * XREFs of ?v_ForwardMouseMessage@CMenuSFToolbar@@UAEXIIJ@Z @ 0x69CE6340
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ @ 0x69CE13DC (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::v_ForwardMouseMessage(
        CMenuSFToolbar *this,
        UINT Msg,
        unsigned int wParam,
        int wParam_4)
{
  HWND v5; // esi
  HWND v6; // edi
  WPARAM v7; // [esp-8h] [ebp-2Ch]
  LPARAM v8; // [esp+0h] [ebp-24h]
  POINT pt; // [esp+8h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  pt.x = (__int16)wParam_4;
  v5 = (HWND)*((_DWORD *)this - 24);
  pt.y = SHIWORD(wParam_4);
  if ( !v5 )
    v5 = (HWND)*((_DWORD *)this - 23);
  GetWindowRect(v5, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    CMenuToolbarBase::_ResetTooltipOnMouseMove(this);
    MapWindowPoints(0, v5, &pt, 1u);
    v6 = ChildWindowFromPoint(v5, pt);
    if ( v6 )
      MapWindowPoints(v5, v6, &pt, 1u);
    else
      v6 = v5;
    HIDWORD(v7) = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    LODWORD(v7) = wParam;
    SendMessageW(v6, Msg, v7, v8);
  }
}
