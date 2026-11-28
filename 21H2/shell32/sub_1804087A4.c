/*
 * XREFs of sub_1804087A4 @ 0x1804087A4
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_180406578 @ 0x180406578 (sub_180406578.c)
 *     sub_18040E060 @ 0x18040E060 (sub_18040E060.c)
 *     sub_18048A6BC @ 0x18048A6BC (sub_18048A6BC.c)
 *     sub_18048D4A0 @ 0x18048D4A0 (sub_18048D4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804087A4(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
