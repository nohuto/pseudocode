/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x69991C06
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x69991EFF (-ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z.c)
 */

bool __stdcall GetInstalledBrowserChannelInfo(int a1)
{
  bool ExePath; // bl
  BrowserChannels::Private *v2; // ecx
  rsize_t v4; // [esp-8h] [ebp-428h]
  const wchar_t *v5; // [esp+0h] [ebp-420h]
  HKEY v6; // [esp+0h] [ebp-420h]
  unsigned __int16 *v7; // [esp+4h] [ebp-41Ch]
  HKEY phkResult; // [esp+8h] [ebp-418h] BYREF
  wchar_t Destination[260]; // [esp+214h] [ebp-20Ch] BYREF

  HIDWORD(v4) = L"Software\\Microsoft\\EdgeUpdate\\Clients\\";
  LODWORD(v4) = 260;
  _wcscpy_s(Destination, v4, v5);
  __o_wcscat_s(Destination, 260, L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  ExePath = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, Destination, 0, 0x20219u, &phkResult) )
  {
    ExePath = BrowserChannels::Private::ReadExePath(v2, v6, v7, (unsigned int)phkResult);
    RegCloseKey(phkResult);
  }
  return ExePath;
}
