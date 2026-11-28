/*
 * XREFs of sub_18025C68C @ 0x18025C68C
 * Callers:
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall sub_18025C68C(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = *a2;
  v4 = (unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32;
  if ( SystemTimeAsFileTime.dwLowDateTime + v4 <= v3 + ((unsigned __int64)a2[1] << 32) )
    return 0LL;
  else
    return v4 + SystemTimeAsFileTime.dwLowDateTime - ((unsigned __int64)a2[1] << 32) - v3;
}
