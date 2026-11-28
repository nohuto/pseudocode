/*
 * XREFs of sub_180066010 @ 0x180066010
 * Callers:
 *     sub_18012EF38 @ 0x18012EF38 (sub_18012EF38.c)
 *     sub_180412E94 @ 0x180412E94 (sub_180412E94.c)
 * Callees:
 *     sub_180051374 @ 0x180051374 (sub_180051374.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012EDE4 @ 0x18012EDE4 (sub_18012EDE4.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180066010(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-3Ch]
  _QWORD v8[3]; // [rsp+38h] [rbp-38h] BYREF
  __int16 v9; // [rsp+50h] [rbp-20h]
  _QWORD *v10; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v10 = a2;
  *a2 = 0LL;
  v5 = &v10;
  v8[0] = retaddr;
  v8[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v8[2] = 0LL;
  v9 = 684;
  sub_180051374(dword_180704390, 1u);
  sub_180087AB0(&v6);
  v2 = sub_18012EDE4(&v5);
  v3 = v2;
  if ( v2 < 0 )
    sub_180202C24((unsigned int)v2, &v6, 15815625LL, v8);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  sub_180051374(dword_180704390, 1u);
  return v3;
}
