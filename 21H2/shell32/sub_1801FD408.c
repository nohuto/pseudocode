/*
 * XREFs of sub_1801FD408 @ 0x1801FD408
 * Callers:
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FD408(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18064EAD8, 21LL, &v5);
}
