/*
 * XREFs of sub_1802A69B8 @ 0x1802A69B8
 * Callers:
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A8BE4 @ 0x1802A8BE4 (sub_1802A8BE4.c)
 *     sub_180547EA8 @ 0x180547EA8 (sub_180547EA8.c)
 */

__int64 __fastcall sub_1802A69B8(__int64 a1, _WORD *a2)
{
  BOOL v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  _BYTE v13[528]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_18000ECB0(a2);
  LOBYTE(v4) = v3;
  if ( (int)sub_180547EA8(v5, v4, v13) >= 0 )
  {
    LOBYTE(v8) = v3;
    LOBYTE(v9) = v3;
    sub_1802A8BE4(v7, v13, v8, v9);
  }
  LOBYTE(v6) = v3;
  result = sub_180547EA8(a2, v6, v13);
  if ( (int)result >= 0 )
  {
    LOBYTE(v12) = 1;
    return sub_1802A8BE4(v11, v13, 0LL, v12);
  }
  return result;
}
