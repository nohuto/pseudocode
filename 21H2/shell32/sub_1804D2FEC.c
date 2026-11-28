/*
 * XREFs of sub_1804D2FEC @ 0x1804D2FEC
 * Callers:
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D1340 @ 0x1804D1340 (sub_1804D1340.c)
 *     sub_180597AC4 @ 0x180597AC4 (sub_180597AC4.c)
 */

__int64 __fastcall sub_1804D2FEC(__int64 a1, int a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h]

  v4 = sub_180597AC4(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8));
  v3 = v4;
  UxTheme_122(&v3, 0LL);
  return sub_1804D1340(v4 & 0xFF00FF00 | ((unsigned __int8)v4 << 16) | BYTE2(v4));
}
