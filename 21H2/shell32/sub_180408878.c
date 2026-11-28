/*
 * XREFs of sub_180408878 @ 0x180408878
 * Callers:
 *     sub_18040593C @ 0x18040593C (sub_18040593C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408878(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, 26LL, &v5);
}
