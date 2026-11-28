/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69923530
 * Callers:
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 *     ?Start@CreateObjectTaskServer@@UAGJPAUIUnknown@@PAG@Z @ 0x69BE3530 (-Start@CreateObjectTaskServer@@UAGJPAUIUnknown@@PAG@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 */

int __thiscall wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(
        _DWORD *this,
        int a2)
{
  int result; // eax

  if ( *this )
    wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  result = a2;
  *this = a2;
  return result;
}
