/*
 * XREFs of sub_180126F74 @ 0x180126F74
 * Callers:
 *     sub_180127708 @ 0x180127708 (sub_180127708.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180126524 @ 0x180126524 (sub_180126524.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 */

__int64 __fastcall sub_180126F74(__int64 a1, __int64 a2)
{
  sub_180126524((__int64)&qword_1807041E8, *(_QWORD *)qword_1807041E8);
  sub_18012699C(qword_1807041E8, a2, *(_QWORD *)qword_1807041E8 + 16LL, *(__int64 **)qword_1807041E8);
  return a2;
}
