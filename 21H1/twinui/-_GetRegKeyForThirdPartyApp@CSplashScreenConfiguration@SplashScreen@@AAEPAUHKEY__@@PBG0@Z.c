/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED728
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z @ 0x103ED7D5 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z.c)
 */

HKEY __thiscall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        LPCWSTR lpSubKey,
        const unsigned __int16 *a3)
{
  HKEY SystemAppDataKey; // esi
  void *v4; // eax
  void *v5; // eax
  HKEY v6; // edi
  HKEY v7; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+8h] [ebp-20h]
  HKEY v12; // [esp+14h] [ebp-14h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  SystemAppDataKey = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  v14 = 1;
  phkResult = 0;
  v4 = (void *)RegOpenKeyExW(SystemAppDataKey, L"SplashScreen", 0, 0x20019u, &phkResult);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(
      162,
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v4,
      v9,
      v10,
      v11);
LABEL_10:
    __debugbreak();
  }
  v5 = (void *)RegOpenKeyExW(phkResult, lpSubKey, 0, 0x20019u, &v12);
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Win32(
      165,
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v5,
      v9,
      v10,
      v11);
    goto LABEL_10;
  }
  v6 = v12;
  LOBYTE(v14) = 0;
  v7 = phkResult;
  phkResult = 0;
  if ( v7 )
    RegCloseKey(v7);
  v14 = -1;
  if ( SystemAppDataKey )
    RegCloseKey(SystemAppDataKey);
  return v6;
}
