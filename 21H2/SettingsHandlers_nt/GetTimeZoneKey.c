/*
 * XREFs of GetTimeZoneKey @ 0x1801D0A08
 * Callers:
 *     GetMUIString @ 0x1801D0E0C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801D110C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801D16A4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801D1908 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801D1C78 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801D1D9C (SetSystemTimeZone.c)
 *     MatchStandardNameEnumProc @ 0x1801D3AB0 (MatchStandardNameEnumProc.c)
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
