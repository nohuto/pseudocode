/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x180343B3C
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18002B5EC (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z @ 0x180343F48 (-ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z.c)
 */

bool GetInstalledBrowserChannelInfo()
{
  bool v0; // bl
  unsigned __int16 *v1; // r8
  unsigned int v2; // r9d
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-438h] BYREF
  HKEY__ v6; // [rsp+250h] [rbp-228h] BYREF

  wcscpy_s(Destination, 0x104uLL, L"Software\\Microsoft\\EdgeUpdate\\Clients\\");
  wcscat_s(Destination, 0x104uLL, L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  v0 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)Destination, 0, 0x20219u, &hKey) )
  {
    v0 = BrowserChannels::Private::ReadExePath((BrowserChannels::Private *)hKey, &v6, v1, v2);
    RegCloseKey(hKey);
  }
  return v0;
}
