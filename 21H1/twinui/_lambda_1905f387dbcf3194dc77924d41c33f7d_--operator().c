/*
 * XREFs of _lambda_1905f387dbcf3194dc77924d41c33f7d_::operator() @ 0x10151EFE
 * Callers:
 *     ?IsGlobalProfileConfiguredInStore@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@EAE_NXZ @ 0x101522E0 (-IsGlobalProfileConfiguredInStore@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@E.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x100B4BDE (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_1905f387dbcf3194dc77924d41c33f7d_::operator()(_BYTE **this)
{
  _BYTE *v2; // eax
  int v3; // esi
  bool v4; // cc
  LPCWSTR lpSubKey[3]; // [esp+10h] [ebp-24h] BYREF
  DWORD Type; // [esp+1Ch] [ebp-18h] BYREF
  DWORD cbData; // [esp+20h] [ebp-14h] BYREF
  HKEY phkResult[4]; // [esp+24h] [ebp-10h] BYREF

  phkResult[0] = 0;
  phkResult[3] = (HKEY)-1;
  v2 = *this;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpSubKey,
         (int)L"%s\\%s",
         *((_DWORD *)v2 + 1),
         L"Configs");
  if ( v3 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0);
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20019u, phkResult);
    v4 = v3 <= 0;
    if ( v3 || (v3 = RegQueryValueExW(phkResult[0], L"GlobalProfileId", 0, &Type, 0, &cbData), v4 = v3 <= 0, v3) )
    {
      if ( !v4 )
        v3 = (unsigned __int16)v3 | 0x80070000;
    }
    else
    {
      v3 = 0;
      *this[1] = 1;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)phkResult);
  return v3;
}
