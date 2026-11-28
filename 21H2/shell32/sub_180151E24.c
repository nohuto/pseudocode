/*
 * XREFs of sub_180151E24 @ 0x180151E24
 * Callers:
 *     sub_18059EFA0 @ 0x18059EFA0 (sub_18059EFA0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1803CFB6C @ 0x1803CFB6C (sub_1803CFB6C.c)
 *     sub_180530EAC @ 0x180530EAC (sub_180530EAC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180151E24(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r9d
  int v5; // edx
  HRESULT ThemeColor; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  COLORREF v11; // [rsp+30h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-2Ch] BYREF
  HTHEME v13; // [rsp+38h] [rbp-28h] BYREF
  DirectUI::Element *v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v13 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = -2147023728;
    v5 = 144;
LABEL_8:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v4);
    goto LABEL_16;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 146;
LABEL_7:
    v4 = ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v11);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 148;
    goto LABEL_7;
  }
  v14 = *a1;
  v15 = 0;
  DirectUI::Element::StartDefer(v14, &v15);
  v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v7 < 0 )
    sub_180121B74((int)retaddr, 152, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v7);
  v8 = sub_180530EAC(*a1, L"BannerGlyph", v11);
  if ( v8 < 0 )
    sub_180121B74((int)retaddr, 153, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v8);
  v9 = sub_180530EAC(*a1, L"BannerDescription", v11);
  if ( v9 < 0 )
    sub_180121B74((int)retaddr, 154, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v9);
  v3 = 0;
  sub_1800D30DC((__int64)&v14);
LABEL_16:
  sub_1803CFB6C(&v13);
  return v3;
}
