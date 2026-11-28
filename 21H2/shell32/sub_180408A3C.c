/*
 * XREFs of sub_180408A3C @ 0x180408A3C
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408A3C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+78h] [rbp-20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, 19LL, &v5);
}
