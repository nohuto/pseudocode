/*
 * XREFs of FileTimeToSystemTime @ 0x18005EAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  FILETIME v4; // [rsp+20h] [rbp-28h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v4 = *lpFileTime;
  if ( *(__int64 *)&v4 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    RtlpTimeToTimeFields(&v4, v5, 0LL);
    lpSystemTime->wYear = v5[0];
    lpSystemTime->wMonth = v5[1];
    lpSystemTime->wDay = v5[2];
    lpSystemTime->wDayOfWeek = v5[7];
    lpSystemTime->wHour = v5[3];
    lpSystemTime->wMinute = v5[4];
    lpSystemTime->wSecond = v5[5];
    lpSystemTime->wMilliseconds = v5[6];
    return 1;
  }
}
