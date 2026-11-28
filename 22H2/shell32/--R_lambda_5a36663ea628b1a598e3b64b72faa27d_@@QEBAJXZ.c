/*
 * XREFs of ??R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ @ 0x18008E980
 * Callers:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18003BA3C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18008E90C (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 * Callees:
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x18008EA90 (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_5a36663ea628b1a598e3b64b72faa27d_::operator()(bool **a1, const unsigned __int16 **a2)
{
  int SyncRootManagerRegistryLocation; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v7; // rdx
  int phkResult; // [rsp+20h] [rbp-68h]
  unsigned int phkResulta; // [rsp+20h] [rbp-68h]
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-28h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  SyncRootManagerRegistryLocation = Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                                      (Windows::Internal::SyncRootHelpers *)&lpSubKey,
                                      a2);
  v4 = SyncRootManagerRegistryLocation;
  if ( SyncRootManagerRegistryLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
      (const char *)(unsigned int)SyncRootManagerRegistryLocation,
      phkResult);
    return v4;
  }
  hKey = 0LL;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, &hKey);
  if ( v5 )
  {
    v7 = 61LL;
  }
  else
  {
    cSubKeys = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( !v5 )
    {
      **a1 = cSubKeys != 0;
      v4 = 0;
      goto LABEL_5;
    }
    v7 = 65LL;
  }
  v4 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v7,
         (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
         (const char *)v5,
         phkResulta);
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
