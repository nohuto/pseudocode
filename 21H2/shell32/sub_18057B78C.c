/*
 * XREFs of sub_18057B78C @ 0x18057B78C
 * Callers:
 *     sub_1802D1680 @ 0x1802D1680 (sub_1802D1680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057B5A0 @ 0x18057B5A0 (sub_18057B5A0.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 */

__int64 __fastcall sub_18057B78C(_QWORD *a1)
{
  __int64 result; // rax
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  result = sub_18057B600(&v3);
  if ( (int)result >= 0 )
    return sub_18057B5A0(&v3, a1);
  return result;
}
