/*
 * XREFs of sub_1802D08EC @ 0x1802D08EC
 * Callers:
 *     sub_1802D0948 @ 0x1802D0948 (sub_1802D0948.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057AB18 @ 0x18057AB18 (sub_18057AB18.c)
 */

bool __fastcall sub_1802D08EC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  char v4; // cl
  _WORD v6[256]; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v7[528]; // [rsp+230h] [rbp-228h] BYREF

  v3 = sub_18057AB18(a1, v6, a3, v7);
  v4 = 0;
  if ( v3 >= 0 )
    return v6[0] != 0;
  return v4;
}
