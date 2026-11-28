/*
 * XREFs of ?EraseBkgnd@HWNDFloat@@IAE_NIPAJ@Z @ 0x698D2E0C
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2C40 (-_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall HWNDFloat::EraseBkgnd(HWND *this, HDC hdc, int *a3)
{
  DWORD v4; // edi
  bool v5; // bl
  DWORD Layout; // eax
  tagRECT rect; // [esp+10h] [ebp-24h] BYREF
  tagPOINT pt; // [esp+20h] [ebp-14h] BYREF
  tagPOINT point; // [esp+28h] [ebp-Ch] BYREF

  point.x = 0;
  point.y = 0;
  v4 = -1;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)this) )
  {
    GetViewportOrgEx(hdc, &point);
    GetClipBox(hdc, &rect);
    pt.x = rect.right;
    pt.y = rect.top;
    LPtoDP(hdc, &pt, 1);
    Layout = GetLayout(hdc);
    v4 = Layout;
    if ( Layout != -1 )
      SetLayout(hdc, Layout & 0xFFFFFFFE);
    SetViewportOrgEx(hdc, pt.x + 1, point.y, 0);
  }
  v5 = DrawThemeParentBackground(this[35], hdc, 0) == 0;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)this) )
  {
    if ( v4 != -1 )
      SetLayout(hdc, v4);
    SetViewportOrgEx(hdc, point.x, point.y, 0);
  }
  return v5;
}
