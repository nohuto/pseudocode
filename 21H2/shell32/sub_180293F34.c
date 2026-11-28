/*
 * XREFs of sub_180293F34 @ 0x180293F34
 * Callers:
 *     sub_180290DB8 @ 0x180290DB8 (sub_180290DB8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180065870 @ 0x180065870 (sub_180065870.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180290E84 @ 0x180290E84 (sub_180290E84.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180293F34(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  v7 = a3;
  v9 = 0LL;
  sub_18001757C(&v9);
  v5 = sub_180290E84(&v9, &v8, &v7);
  if ( v5 >= 0 )
  {
    sub_180065870((__int64 *)(a1 + 48), a2);
    *(_QWORD *)(a1 + 56) = v9;
    sub_18001757C(&v9);
  }
  sub_18001757C(&v9);
  return (unsigned int)v5;
}
