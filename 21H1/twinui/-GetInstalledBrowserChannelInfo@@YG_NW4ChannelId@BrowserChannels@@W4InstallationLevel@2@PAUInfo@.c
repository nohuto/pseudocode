/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x101470E0
 * Callers:
 *     ?IsBrowserReplacementAvailable@@YG_NXZ @ 0x101471E4 (-IsBrowserReplacementAvailable@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x101477BF (-ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z.c)
 */

bool __stdcall GetInstalledBrowserChannelInfo(int a1)
{
  bool ExePath; // bl
  BrowserChannels::Private *v2; // ecx
  rsize_t v4; // [esp-14h] [ebp-434h]
  const wchar_t *v5; // [esp-Ch] [ebp-42Ch]
  rsize_t v6; // [esp-8h] [ebp-428h]
  const wchar_t *v7; // [esp+0h] [ebp-420h]
  HKEY v8; // [esp+0h] [ebp-420h]
  unsigned __int16 *v9; // [esp+4h] [ebp-41Ch]
  HKEY phkResult; // [esp+8h] [ebp-418h] BYREF
  wchar_t Destination[260]; // [esp+214h] [ebp-20Ch] BYREF

  HIDWORD(v6) = L"Software\\Microsoft\\EdgeUpdate\\Clients\\";
  LODWORD(v6) = 260;
  _wcscpy_s(Destination, v6, v7);
  HIDWORD(v4) = L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}";
  LODWORD(v4) = 260;
  _wcscat_s(Destination, v4, v5);
  ExePath = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)Destination, 0, 0x20219u, &phkResult) )
  {
    ExePath = BrowserChannels::Private::ReadExePath(v2, v8, v9, (unsigned int)phkResult);
    RegCloseKey(phkResult);
  }
  return ExePath;
}
