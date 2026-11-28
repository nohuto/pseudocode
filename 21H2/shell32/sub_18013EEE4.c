/*
 * XREFs of sub_18013EEE4 @ 0x18013EEE4
 * Callers:
 *     sub_180147E50 @ 0x180147E50 (sub_180147E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o___std_exception_copy @ 0x1801153A2 (_o___std_exception_copy.c)
 */

__int64 __fastcall sub_18013EEE4(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C71A0;
  *(_OWORD *)(a1 + 8) = 0LL;
  o___std_exception_copy();
  *(_QWORD *)a1 = &off_1805C71A0;
  return a1;
}
