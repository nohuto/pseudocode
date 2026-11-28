/*
 * XREFs of sub_18014AD24 @ 0x18014AD24
 * Callers:
 *     sub_18014E480 @ 0x18014E480 (sub_18014E480.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149228 @ 0x180149228 (sub_180149228.c)
 *     sub_18014929C @ 0x18014929C (sub_18014929C.c)
 *     sub_180149710 @ 0x180149710 (sub_180149710.c)
 *     sub_1801499F4 @ 0x1801499F4 (sub_1801499F4.c)
 *     sub_18014A528 @ 0x18014A528 (sub_18014A528.c)
 *     sub_18014A950 @ 0x18014A950 (sub_18014A950.c)
 *     sub_18014AB4C @ 0x18014AB4C (sub_18014AB4C.c)
 *     sub_18014B228 @ 0x18014B228 (sub_18014B228.c)
 *     sub_18014B7D8 @ 0x18014B7D8 (sub_18014B7D8.c)
 *     sub_18014B958 @ 0x18014B958 (sub_18014B958.c)
 *     sub_18014E28C @ 0x18014E28C (sub_18014E28C.c)
 *     sub_18014E828 @ 0x18014E828 (sub_18014E828.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801FFF8C @ 0x1801FFF8C (sub_1801FFF8C.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18014AD24(_QWORD *a1, const WCHAR *a2)
{
  char v4; // al
  char v5; // di
  int v6; // edx
  __int64 result; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r9d
  HSTRING *v13; // [rsp+20h] [rbp-88h] BYREF
  HSTRING *v14; // [rsp+28h] [rbp-80h] BYREF
  __int64 v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+48h] [rbp-60h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-58h]
  HSTRING string[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, _QWORD **); // [rsp+78h] [rbp-30h] BYREF
  __int64 v22; // [rsp+80h] [rbp-28h] BYREF
  HSTRING v23; // [rsp+88h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  v19 = a1;
  v13 = 0LL;
  v4 = sub_18014A950((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v13);
  v5 = v4;
  if ( v13 )
    sub_18014F8B4(&v13);
  if ( v5 )
  {
    v6 = 50;
LABEL_5:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", -2147467261);
    sub_180124270(a1);
    return 2147500035LL;
  }
  if ( !a2 )
  {
    v6 = 51;
    goto LABEL_5;
  }
  try
  {
    v8 = sub_18014AB4C(a1);
    sub_18014B958(a1, &v23);
    string[0] = v23;
    v14 = string;
    sub_1801499F4(v9, &v18, &v14);
    sub_18014B228(&v18, &v22, v8);
    sub_18014B7D8(&v22, &v17);
    string[0] = *(HSTRING *)sub_18014E828(&v17, &v15);
    v13 = string;
    sub_180149710(v10, &v14, &v13);
    unknown_libname_940(&v15);
    sub_18014929C(v11, (__int64)&v13);
    sub_18014A528(&v21, (__int64 **)&v13);
    sub_180124270(&v13);
    sub_180149228(&v21, &v16);
    sub_1801FFF8C(string, a2);
    sub_18014E28C(&v16, &v15, &v14, string);
    sub_180124270(&v15);
    sub_180124270(&v16);
    sub_180124270(&v21);
    sub_180124270(&v14);
    sub_180124270(&v17);
    sub_180124270(&v22);
    sub_180124270(&v18);
    unknown_libname_940(&v23);
    sub_180124270(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 67, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v12);
    LODWORD(v13) = sub_180212BEC();
    sub_180124270(v19);
    return (unsigned int)v13;
  }
  return result;
}
