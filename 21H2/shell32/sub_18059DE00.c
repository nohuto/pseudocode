/*
 * XREFs of sub_18059DE00 @ 0x18059DE00
 * Callers:
 *     sub_18001A280 @ 0x18001A280 (sub_18001A280.c)
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180582464 @ 0x180582464 (sub_180582464.c)
 *     sub_18059E7B4 @ 0x18059E7B4 (sub_18059E7B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059DE00(DirectUI::Element *a1, DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  HWND v5; // rax
  unsigned int v6; // ebx
  HDC DC; // rax
  __int64 v8; // r9
  HDC v9; // rdi
  __int128 v10; // xmm6
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  Root = DirectUI::Element::GetRoot(a1);
  v4 = sub_18001C308((__int64)Root);
  v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  if ( !v5 )
  {
    v6 = -2147023728;
    sub_1800D1940((int)retaddr, 230, (int)"shell\\shell32\\banners\\bannerv1.cpp", -2147023728);
    return v6;
  }
  DC = GetDC(v5);
  v9 = DC;
  v16 = (unsigned __int64)DC;
  v10 = (unsigned __int64)DC;
  if ( !DC )
  {
    v6 = sub_1801DF678((int)retaddr, 233, (int)"shell\\shell32\\banners\\bannerv1.cpp", v8);
    goto LABEL_11;
  }
  v11 = sub_180582464(DC, a2);
  if ( !v11 )
  {
    v6 = -2147023728;
    v12 = -2147023728;
    v13 = 236;
LABEL_9:
    sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\banners\\bannerv1.cpp", v12);
    goto LABEL_11;
  }
  v14 = DirectUI::Element::SetHeight(a2, 3 * v11);
  v6 = v14;
  if ( v14 < 0 )
  {
    v12 = v14;
    v13 = 237;
    goto LABEL_9;
  }
  v6 = 0;
LABEL_11:
  if ( v9 )
  {
    v16 = v10;
    sub_18059E7B4(&v16);
  }
  return v6;
}
