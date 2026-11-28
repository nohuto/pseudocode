/*
 * XREFs of sub_180141050 @ 0x180141050
 * Callers:
 *     sub_18014189C @ 0x18014189C (sub_18014189C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 sub_180141050()
{
  __int64 result; // rax
  int wMonth; // [rsp+20h] [rbp-108h]
  int wYear; // [rsp+28h] [rbp-100h]
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-F8h] BYREF
  char v4[208]; // [rsp+40h] [rbp-E8h] BYREF

  GetSystemTime(&SystemTime);
  wYear = SystemTime.wYear;
  wMonth = SystemTime.wMonth;
  result = sub_180093F10(v4, 200LL, (const char *)L"%02hu-%02hu-%4hu", SystemTime.wDay, wMonth, wYear);
  if ( (int)result >= 0 )
    return sub_1802374E0(
             -2147483647LL,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
             L"SpotlightToastTimestamp",
             v4);
  return result;
}
