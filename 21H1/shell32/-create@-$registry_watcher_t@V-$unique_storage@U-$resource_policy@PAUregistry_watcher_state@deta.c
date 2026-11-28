/*
 * XREFs of ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJPAUHKEY__@@PBG_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923200
 * Callers:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 * Callees:
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __stdcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        HKEY hKey,
        LPCWSTR lpSubKey,
        int a3,
        int a4)
{
  HKEY *v4; // eax
  LSTATUS Key; // eax
  int v6; // ecx
  unsigned int common; // esi
  bool v8; // sf
  LSTATUS (__stdcall *v10)(HKEY); // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  _DWORD v12[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v12[0] = 0;
  v11 = a4;
  v13 = 0;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v12);
  Key = RegCreateKeyExW(hKey, lpSubKey, 0, 0, 0, 0x10u, 0, v4, 0);
  common = Key;
  v8 = Key < 0;
  if ( Key > 0 )
  {
    common = (unsigned __int16)Key | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
    common = wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
               v12,
               v6,
               v11);
  v13 = -1;
  if ( v12[0] )
  {
    v11 = v12[0];
    v10 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return common;
}
