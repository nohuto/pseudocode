/*
 * XREFs of sub_18005B70C @ 0x18005B70C
 * Callers:
 *     sub_18008B16C @ 0x18008B16C (sub_18008B16C.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 * Callees:
 *     sub_18005B754 @ 0x18005B754 (sub_18005B754.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_18005B70C(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)sub_18005B754(a1, 3203334188LL, &v2) < 0 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return v2 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime;
}
