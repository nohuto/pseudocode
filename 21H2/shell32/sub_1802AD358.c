/*
 * XREFs of sub_1802AD358 @ 0x1802AD358
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AD3C0 @ 0x1802AD3C0 (sub_1802AD3C0.c)
 */

__int64 __fastcall sub_1802AD358(__int64 a1, const CHAR *a2)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return sub_1802AD3C0(a1, pwszDst);
}
