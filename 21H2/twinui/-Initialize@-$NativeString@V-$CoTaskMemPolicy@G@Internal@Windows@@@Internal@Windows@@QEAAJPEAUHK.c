/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006B8A8
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18006A740 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x1801B4BA0 (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BC4F8 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BC94C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801BDB48 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x180212EF0 (_anonymous_namespace_--GetExternalAppName.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803520B8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1804384A8 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x18006AC24 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        BYTE **a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LSTATUS v6; // eax
  int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           a1,
           hKey,
           a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
