/*
 * XREFs of sub_18059D344 @ 0x18059D344
 * Callers:
 *     sub_18059DF60 @ 0x18059DF60 (sub_18059DF60.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180530EAC @ 0x180530EAC (sub_180530EAC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059D344(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r9d
  int v5; // edx
  HRESULT ThemeColor; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  COLORREF v11; // [rsp+30h] [rbp-38h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-34h] BYREF
  DirectUI::Element *v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF
  HTHEME v15; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v15 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = -2147023728;
    v5 = 253;
LABEL_8:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\banners\\bannerv1.cpp", v4);
    goto LABEL_16;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 255;
LABEL_7:
    v4 = ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v11);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 257;
    goto LABEL_7;
  }
  v13 = *a1;
  v14 = 0;
  DirectUI::Element::StartDefer(v13, &v14);
  v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v7 < 0 )
    sub_180121B74((int)retaddr, 261, (int)"shell\\shell32\\banners\\bannerv1.cpp", v7);
  v8 = sub_180530EAC(*a1, (__int64)L"BannerTitle", v11);
  if ( v8 < 0 )
    sub_180121B74((int)retaddr, 262, (int)"shell\\shell32\\banners\\bannerv1.cpp", v8);
  v9 = sub_180530EAC(*a1, (__int64)L"BannerDescription", v11);
  if ( v9 < 0 )
    sub_180121B74((int)retaddr, 263, (int)"shell\\shell32\\banners\\bannerv1.cpp", v9);
  v3 = 0;
  sub_1800D30DC((__int64)&v13);
LABEL_16:
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
