/*
 * XREFs of ?GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z @ 0x69981ABF
 * Callers:
 *     ?GetKey@CInstClassFactory@@UAGJKPAPAUHKEY__@@@Z @ 0x69A1DDB0 (-GetKey@CInstClassFactory@@UAGJKPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHRegDuplicateKey@12 @ 0x69A1E922 (_SHRegDuplicateKey@12.c)
 */

int __fastcall CInstClassFactory::GetKeyForNotifications(int a1, HKEY *a2)
{
  va_list v2; // edi
  int v3; // esi
  LSTATUS v4; // eax
  signed int v5; // ebx
  LSTATUS v6; // eax
  HKEY v7; // ecx
  HKEY *v9; // [esp-4h] [ebp-284h]
  HKEY *v11; // [esp+14h] [ebp-26Ch]
  HKEY phkResult; // [esp+18h] [ebp-268h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-264h] BYREF
  WCHAR SubKey[256]; // [esp+20h] [ebp-260h] BYREF
  _BYTE v15[92]; // [esp+220h] [ebp-60h] BYREF
  int v16; // [esp+27Ch] [ebp-4h]

  v11 = a2;
  v2 = (va_list)(a1 + 40);
  *a2 = 0;
  v3 = -2147418113;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    SHStringFromGUIDW(a1 + 20, v15, 39);
    v3 = StringCchPrintfW(v2, SubKey, 255, L"Software\\Classes\\CLSID\\%ls\\Instance", v15);
    if ( v3 < 0 )
    {
LABEL_15:
      a2 = v11;
      goto LABEL_16;
    }
    phkResult = 0;
    v16 = 0;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0);
    v4 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, &phkResult);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    hKey = 0;
    LOBYTE(v16) = 1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0);
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, &hKey);
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( v3 < 0 )
      {
LABEL_14:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&hKey);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&phkResult);
        goto LABEL_15;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v2,
        0);
      v7 = hKey;
      v9 = (HKEY *)v2;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v2,
        0);
      v9 = (HKEY *)v2;
      if ( v3 < 0 )
        v7 = phkResult;
      else
        v7 = *(HKEY *)(a1 + 16);
    }
    v3 = SHRegDuplicateKey(v7, 0x10u, v9);
    goto LABEL_14;
  }
LABEL_16:
  if ( *(_DWORD *)v2 )
    return SHRegDuplicateKey(*(HKEY *)v2, 0x10u, a2);
  return v3;
}
