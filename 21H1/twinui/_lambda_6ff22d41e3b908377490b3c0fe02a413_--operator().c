/*
 * XREFs of _lambda_6ff22d41e3b908377490b3c0fe02a413_::operator() @ 0x101520D7
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EAE_NPBG@Z @ 0x10115CD0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EAE_NPBG@Z.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x100B4BDE (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NPAUHKEY__@@@Z @ 0x103BF7E2 (-IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NPAUHKEY__@@@Z.c)
 */

unsigned int __thiscall lambda_6ff22d41e3b908377490b3c0fe02a413_::operator()(LPCWSTR **this)
{
  LSTATUS v2; // eax
  unsigned int v3; // esi
  LSTATUS v4; // eax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v5; // ecx
  HKEY phkResult; // [esp+10h] [ebp-14h] BYREF
  HKEY v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  phkResult = 0;
  v9 = -1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0);
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (*this)[1], 0, 0x20019u, &phkResult);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
      v3 = (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    v8[0] = 0;
    v9 = -1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v8,
      0);
    v4 = RegOpenKeyExW(phkResult, *this[1], 0, 0x20019u, v8);
    v3 = v4;
    if ( v4 )
    {
      if ( v4 > 0 )
        v3 = (unsigned __int16)v4 | 0x80070000;
    }
    else
    {
      v3 = 0;
      *(_BYTE *)this[2] = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(v5, v8[0]);
    }
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)v8);
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&phkResult);
  return v3;
}
