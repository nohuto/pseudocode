/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z @ 0x103ED7D5
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED728 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IAEXI@Z @ 0x103EDA2C (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IAEXI@Z.c)
 */

HKEY __userpurge SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey@<eax>(
        signed int a1@<esi>,
        const unsigned __int16 *a2)
{
  signed int LastError; // eax
  bool v4; // sf
  void *v5; // ecx
  void *v6; // eax
  HKEY v7; // esi
  HKEY v8; // eax
  void *v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  const char *v12; // [esp+8h] [ebp-38h]
  LPCWSTR lpSubKey[4]; // [esp+10h] [ebp-30h] BYREF
  char v14; // [esp+20h] [ebp-20h]
  unsigned int v15; // [esp+24h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+28h] [ebp-18h] BYREF
  int v17; // [esp+2Ch] [ebp-14h] BYREF
  HKEY phkResult; // [esp+30h] [ebp-10h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v17 = OpenStateExplicit(-4, a2);
  if ( !v17 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v10,
      (unsigned int)v11,
      v12);
    goto LABEL_20;
  }
  v14 = 1;
  lpSubKey[3] = (LPCWSTR)&v17;
  v19 = 0;
  v15 = 0;
  if ( GetSystemAppDataKey(v17, 0, 0, &v15) )
  {
    a1 = -2147418113;
  }
  else
  {
    a1 = 0;
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      a1 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        a1 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        a1 = -2147467259;
    }
  }
  v5 = retaddr;
  if ( a1 < 0 )
    goto LABEL_20;
  a1 = 0;
  memset(lpSubKey, 0, 12);
  LOBYTE(v19) = 1;
  if ( v15 )
  {
    if ( v15 > 0x7FFFFFFF )
      goto LABEL_21;
    std::vector<unsigned short>::_Reallocate(v15);
    a1 = (signed int)lpSubKey[0];
  }
  hKey = 0;
  LOBYTE(v19) = 2;
  if ( !GetSystemAppDataKey(v17, &hKey, a1, &v15) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v10,
      (unsigned int)v11,
      v12);
LABEL_20:
    wil::details::in1diag3::_Throw_Hr(
      v5,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (void *)a1,
      (unsigned int)v10,
      v11,
      (int)v12);
LABEL_21:
    std::_Xlength_error("vector<T> too long");
  }
  phkResult = 0;
  LOBYTE(v19) = 3;
  v6 = (void *)RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x20019u, &phkResult);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      121,
      (int)retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v6,
      (unsigned int)v10,
      v11,
      (unsigned int)v12);
    __debugbreak();
  }
  v7 = phkResult;
  phkResult = 0;
  LOBYTE(v19) = 1;
  v8 = hKey;
  hKey = 0;
  if ( v8 )
    RegCloseKey(v8);
  LOBYTE(v19) = 0;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)lpSubKey);
  v19 = -1;
  v14 = 0;
  CloseState(v17);
  return v7;
}
