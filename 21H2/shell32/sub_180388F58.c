/*
 * XREFs of sub_180388F58 @ 0x180388F58
 * Callers:
 *     sub_180389350 @ 0x180389350 (sub_180389350.c)
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205810 @ 0x180205810 (sub_180205810.c)
 *     sub_18038A1C8 @ 0x18038A1C8 (sub_18038A1C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180388F58(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v7; // ebx
  __int64 v8; // r8
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  pvar.vt = 0;
  v7 = sub_180205810(a1, a2, &pvar);
  if ( v7 < 0 )
    *a6 = 0LL;
  else
    v7 = sub_18038A1C8(&pvar, a3, v8, a5, a6);
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
