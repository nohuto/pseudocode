/*
 * XREFs of sub_180492D0C @ 0x180492D0C
 * Callers:
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492D0C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, 29LL, &v5);
}
