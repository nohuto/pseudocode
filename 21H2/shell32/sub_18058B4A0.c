/*
 * XREFs of sub_18058B4A0 @ 0x18058B4A0
 * Callers:
 *     sub_18058AFF0 @ 0x18058AFF0 (sub_18058AFF0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058B4A0(_FILETIME *a1)
{
  unsigned int v2; // ebx
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  *a1 = 0LL;
  GetSystemTime(&SystemTime);
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
    *a1 = FileTime;
  else
    return (unsigned int)sub_1800B4744();
  return v2;
}
