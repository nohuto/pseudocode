/*
 * XREFs of sub_1802AE58C @ 0x1802AE58C
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1802AE58C(unsigned __int64 a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime >= a1 && *(_QWORD *)&SystemTimeAsFileTime - a1 <= 0x5F5E100;
}
