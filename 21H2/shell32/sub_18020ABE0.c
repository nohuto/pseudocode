/*
 * XREFs of sub_18020ABE0 @ 0x18020ABE0
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1805831D4 @ 0x1805831D4 (sub_1805831D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802170A4 @ 0x1802170A4 (sub_1802170A4.c)
 */

__int64 __fastcall sub_18020ABE0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]

  v2 = 0;
  v3 = 0LL;
  sub_1802170A4(&v2, a1);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 911LL, 1LL, &v2);
}
