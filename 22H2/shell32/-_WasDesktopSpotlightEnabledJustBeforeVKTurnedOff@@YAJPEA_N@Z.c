/*
 * XREFs of ?_WasDesktopSpotlightEnabledJustBeforeVKTurnedOff@@YAJPEA_N@Z @ 0x180143A60
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

LSTATUS __fastcall _WasDesktopSpotlightEnabledJustBeforeVKTurnedOff(bool *a1)
{
  LSTATUS result; // eax
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v3 = 4;
  result = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
             L"EnabledState",
             0x10u,
             0LL,
             &v4,
             &v3);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    *a1 = v4 != 0;
    return 0;
  }
  return result;
}
