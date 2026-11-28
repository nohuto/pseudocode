/*
 * XREFs of sub_180492BFC @ 0x180492BFC
 * Callers:
 *     sub_18048B780 @ 0x18048B780 (sub_18048B780.c)
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492BFC(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, a2, &v5);
}
