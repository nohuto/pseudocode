/*
 * XREFs of sub_180408AE4 @ 0x180408AE4
 * Callers:
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180408AE4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+88h] [rbp-20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806636E8, 20LL, &v5);
}
