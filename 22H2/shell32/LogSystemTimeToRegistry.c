/*
 * XREFs of LogSystemTimeToRegistry @ 0x18013E830
 * Callers:
 *     SaveToastStateToRegistry @ 0x18013F07C (SaveToastStateToRegistry.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

int LogSystemTimeToRegistry()
{
  int result; // eax
  int wMonth; // [rsp+20h] [rbp-108h]
  int wYear; // [rsp+28h] [rbp-100h]
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-F8h] BYREF
  unsigned __int16 v4[104]; // [rsp+40h] [rbp-E8h] BYREF

  GetSystemTime(&SystemTime);
  wYear = SystemTime.wYear;
  wMonth = SystemTime.wMonth;
  result = StringCchPrintfW(v4, 200LL, L"%02hu-%02hu-%4hu", SystemTime.wDay, wMonth, wYear);
  if ( result >= 0 )
    return SHRegSetString(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
             L"SpotlightToastTimestamp",
             v4);
  return result;
}
