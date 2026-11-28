/*
 * XREFs of sub_18028C76C @ 0x18028C76C
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800E772C @ 0x1800E772C (sub_1800E772C.c)
 *     sub_180104744 @ 0x180104744 (sub_180104744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028C564 @ 0x18028C564 (sub_18028C564.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 *     sub_18028CC7C @ 0x18028CC7C (sub_18028CC7C.c)
 *     sub_18028E150 @ 0x18028E150 (sub_18028E150.c)
 *     sub_18028E384 @ 0x18028E384 (sub_18028E384.c)
 *     sub_18028EBFC @ 0x18028EBFC (sub_18028EBFC.c)
 *     sub_18028F17C @ 0x18028F17C (sub_18028F17C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18028C76C(__int64 a1)
{
  HWND v2; // rdi
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rdx
  HWND DlgItem; // rax
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[24]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  _DWORD v11[62]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Buffer[64]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+210h] [rbp+110h] BYREF

  v2 = *(HWND *)(a1 + 16);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(hInstance, 0x2337u, Buffer, 64);
  v3 = *sub_1800E772C(pv, a1 + 96);
  sub_18028C564((__int64)&v8);
  v8 = off_1805D90A8;
  sub_18028E150(&v8, v3);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v4 = sub_18028EBFC(
         (_DWORD)v2,
         (unsigned int)String,
         260,
         *(_QWORD *)(a1 + 32),
         (__int64)L"exe",
         0LL,
         (__int64)Buffer,
         0);
  v5 = (unsigned int)v4;
  if ( v4 == -2147023673 )
    v5 = 1LL;
  sub_18028E384(&v8, v5);
  if ( v4 >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    sub_180104744(v2, 12298);
    DlgItem = GetDlgItem(v2, 1);
    SendMessageW(v2, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  v8 = off_1805D90A8;
  sub_18028CC7C(&v8);
  sub_18028F17C(v12);
  sub_18028C644(v11);
  if ( v10 )
    sub_18009A814((__int64)v9);
}
