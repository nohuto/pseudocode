/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AAEJXZ @ 0x10109C6D (-_UpdateNotesApplicationName@NotesManager@@AAEJXZ.c)
 *     ?_LoadRequest@CAuthenticationManager@@AAEJXZ @ 0x102029BF (-_LoadRequest@CAuthenticationManager@@AAEJXZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ @ 0x10208383 (-RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x10250BAC (_anonymous_namespace_--GetExternalAppName.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x103FD6DB (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x10120008 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

unsigned int __stdcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName)
{
  LSTATUS v3; // eax
  int v4; // ecx
  unsigned int v5; // esi
  bool v6; // sf
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  v3 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
  v5 = v3;
  v6 = v3 < 0;
  if ( v3 > 0 )
  {
    v5 = (unsigned __int16)v3 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           phkResult,
           lpValueName,
           v4);
    RegCloseKey(phkResult);
  }
  return v5;
}
