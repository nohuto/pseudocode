/*
 * XREFs of GetTimeZoneKey @ 0x1801CFC28
 * Callers:
 *     GetMUIString @ 0x1801D002C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801D032C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801D08C4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D0B28 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801D0E98 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801D0FBC (SetSystemTimeZone.c)
 *     MatchStandardNameEnumProc @ 0x1801D2CD0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
    return 0;
  return v3;
}
