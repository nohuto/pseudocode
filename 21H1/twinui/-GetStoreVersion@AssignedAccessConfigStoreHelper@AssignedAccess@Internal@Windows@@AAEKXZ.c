/*
 * XREFs of ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAEKXZ @ 0x100F6FF8
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F6F7A (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

int __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(LPCWSTR *this)
{
  int v2; // edi
  HKEY *v3; // eax
  LSTATUS (__stdcall *v5)(HKEY); // [esp+10h] [ebp-24h] BYREF
  HKEY v6; // [esp+14h] [ebp-20h] BYREF
  DWORD Type; // [esp+18h] [ebp-1Ch] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-18h] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+24h] [ebp-10h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  v2 = 0;
  hKey[0] = 0;
  v11 = -1;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, *this, 0, 0x20019u, v3) )
  {
    *(_DWORD *)Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey[0], L"Version", 0, &Type, Data, &cbData) && Type == 4 )
      v2 = *(_DWORD *)Data;
  }
  v11 = 1;
  if ( hKey[0] )
  {
    v6 = hKey[0];
    v5 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return v2;
}
