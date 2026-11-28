/*
 * XREFs of sub_180200DE4 @ 0x180200DE4
 * Callers:
 *     sub_1802041E8 @ 0x1802041E8 (sub_1802041E8.c)
 *     sub_1802042B0 @ 0x1802042B0 (sub_1802042B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180200DE4(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  QueryPerformanceFrequency(&Frequency);
  if ( Frequency.QuadPart > 0 )
    return 1000 * (a2 - a1) / Frequency.QuadPart;
  return v4;
}
