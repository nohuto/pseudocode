/*
 * XREFs of sub_180408804 @ 0x180408804
 * Callers:
 *     sub_180402710 @ 0x180402710 (sub_180402710.c)
 *     sub_180402890 @ 0x180402890 (sub_180402890.c)
 *     sub_180402AF0 @ 0x180402AF0 (sub_180402AF0.c)
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 *     sub_18040593C @ 0x18040593C (sub_18040593C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408804(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, a2, &v5);
}
