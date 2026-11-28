/*
 * XREFs of sub_180492C7C @ 0x180492C7C
 * Callers:
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492C7C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, a2, &v5);
}
