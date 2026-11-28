/*
 * XREFs of sub_180101428 @ 0x180101428
 * Callers:
 *     sub_180101310 @ 0x180101310 (sub_180101310.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_180101428(HWND *a1, HDC a2)
{
  DWORD v4; // edi
  bool v5; // si
  DWORD Layout; // eax
  tagPOINT point; // [rsp+20h] [rbp-30h] BYREF
  tagPOINT pt; // [rsp+28h] [rbp-28h] BYREF
  tagRECT rect; // [rsp+30h] [rbp-20h] BYREF

  point = 0LL;
  v4 = -1;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)a1) )
  {
    GetViewportOrgEx(a2, &point);
    GetClipBox(a2, &rect);
    pt.x = rect.right;
    pt.y = rect.top;
    LPtoDP(a2, &pt, 1);
    Layout = GetLayout(a2);
    v4 = Layout;
    if ( Layout != -1 )
      SetLayout(a2, Layout & 0xFFFFFFFE);
    SetViewportOrgEx(a2, pt.x + 1, point.y, 0LL);
  }
  v5 = DrawThemeParentBackground(a1[27], a2, 0LL) == 0;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)a1) )
  {
    if ( v4 != -1 )
      SetLayout(a2, v4);
    SetViewportOrgEx(a2, point.x, point.y, 0LL);
  }
  return v5;
}
