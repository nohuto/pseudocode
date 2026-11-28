/*
 * XREFs of sub_18030BF4C @ 0x18030BF4C
 * Callers:
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18030BF4C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18065B708, 15LL, &v5);
}
