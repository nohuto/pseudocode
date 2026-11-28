/*
 * XREFs of sub_1803BC310 @ 0x1803BC310
 * Callers:
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803BC310(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180661490, 35LL, &v5);
}
