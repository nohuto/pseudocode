/*
 * XREFs of sub_1801FCFD4 @ 0x1801FCFD4
 * Callers:
 *     sub_1801F7954 @ 0x1801F7954 (sub_1801F7954.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FCFD4(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18064EAD8, 46LL, &v5);
}
