/*
 * XREFs of ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011CD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ??$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x1801206FC (--$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::get_IsApplicable(
        SystemSettings::Personalization::CScreenSaverLink *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  bool v4; // di
  bool v5; // al
  unsigned __int8 v7[4]; // [rsp+20h] [rbp-148h] BYREF
  DWORD pdwValue; // [rsp+24h] [rbp-144h] BYREF
  int v9; // [rsp+28h] [rbp-140h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  char v11; // [rsp+14Ah] [rbp-1Eh]

  v3 = 1;
  v4 = SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0 && pdwValue;
  VersionInformation.dwOSVersionInfoSize = 284;
  v5 = !GetVersionExW(&VersionInformation)
    || (unsigned __int8)(v11 - 2) > 1u
    || (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
              (const WCHAR *)L"AllowPersonalization",
              &v9) >= 0
    && v9;
  if ( !v4 || !v5 )
    v3 = 0;
  *a2 = v3;
  v7[0] = v3;
  PersonalizeSettingsTelemetry::ScreenSaverLinkGetIsApplicable<bool>(v7);
  return 0LL;
}
