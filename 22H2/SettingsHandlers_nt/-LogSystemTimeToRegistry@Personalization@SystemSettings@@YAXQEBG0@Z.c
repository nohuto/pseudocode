/*
 * XREFs of ?LogSystemTimeToRegistry@Personalization@SystemSettings@@YAXQEBG0@Z @ 0x180129B4C
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012A1F0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::Personalization::LogSystemTimeToRegistry(
        SystemSettings::Personalization *this,
        const unsigned __int16 *const a2,
        const unsigned __int16 *const a3)
{
  unsigned __int64 v3; // rax
  int wMonth; // [rsp+20h] [rbp-108h]
  unsigned int wYear; // [rsp+28h] [rbp-100h]
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-F8h] BYREF
  wchar_t Buffer[104]; // [rsp+40h] [rbp-E8h] BYREF

  GetSystemTime(&SystemTime);
  wYear = SystemTime.wYear;
  wMonth = SystemTime.wMonth;
  if ( (int)StringCchPrintfW(Buffer, 200LL, L"%02hu-%02hu-%4hu", SystemTime.wDay, wMonth, wYear) >= 0 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Buffer[v3] );
    if ( v3 < 0x7FFFFFFF )
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
        (const WCHAR *)L"UserSpotlightDisableTimestamp",
        1u,
        (BYTE *)Buffer,
        2 * v3 + 2);
  }
}
