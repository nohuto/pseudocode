/*
 * XREFs of sub_180545740 @ 0x180545740
 * Callers:
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 *     sub_1805450F4 @ 0x1805450F4 (sub_1805450F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 */

char __fastcall sub_180545740(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)sub_1801E46F0(a1, 0LL, &v3, 0LL) < 0 || v3 != 13 )
    return 0;
  return v1;
}
