/*
 * XREFs of sub_1805669C0 @ 0x1805669C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180566808 @ 0x180566808 (sub_180566808.c)
 */

__int64 __fastcall sub_1805669C0(_QWORD *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  sub_180566808(a1, a2, a3, a4, &v5);
  return v5;
}
