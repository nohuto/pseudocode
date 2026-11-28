/*
 * XREFs of sub_180408900 @ 0x180408900
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_1804020B0 @ 0x1804020B0 (sub_1804020B0.c)
 *     sub_180402180 @ 0x180402180 (sub_180402180.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408900(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, a2, &v5);
}
