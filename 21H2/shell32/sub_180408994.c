/*
 * XREFs of sub_180408994 @ 0x180408994
 * Callers:
 *     sub_1804029F0 @ 0x1804029F0 (sub_1804029F0.c)
 *     sub_180402C20 @ 0x180402C20 (sub_180402C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408994(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+80h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, a2, &v5);
}
