/*
 * XREFs of sub_1802B1810 @ 0x1802B1810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800515B8 @ 0x1800515B8 (sub_1800515B8.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B1810(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v10[4]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp+7h] BYREF
  __int16 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h] BYREF
  __int64 v14; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v16; // [rsp+C8h] [rbp+7Fh] BYREF

  v16 = a4;
  v13 = a2;
  v14 = a3;
  sub_1800515B8(dword_180704240, 1u, 0);
  v10[0] = a1 - 8;
  v10[1] = &v16;
  v10[2] = &v13;
  v10[3] = &v14;
  v11[0] = retaddr;
  v11[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp";
  v11[2] = 0LL;
  v12 = 710;
  sub_1800515B8(dword_180704240, 1u, 0);
  sub_180087AB0(&v8);
  v5 = sub_1801298CC((__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
    sub_180202C24(v5, (__int64)&v8, 0x142CB80u, (__int64)v11);
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940(
    (int)retaddr,
    856,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v6);
  return (unsigned int)v6;
}
