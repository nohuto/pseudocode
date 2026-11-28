/*
 * XREFs of ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x69D0B9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69C77062 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??R?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QBEXW4RegistryChangeKind@wil@@@Z @ 0x69D0920B (--R-$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QBEXW4RegistryChangeKind@wil@@@Z.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z @ 0x69D0B362 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z.c)
 */

void __stdcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::callback(
        PTP_CALLBACK_INSTANCE a1,
        volatile signed __int32 *a2,
        PTP_WAIT a3,
        TP_WAIT_RESULT a4)
{
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( _InterlockedIncrement(a2 + 22) > 1 )
  {
    v4 = (void *)RegNotifyChangeKeyValue(
                   *((HKEY *)a2 + 18),
                   *((unsigned __int8 *)a2 + 84),
                   0x10000005u,
                   *((HANDLE *)a2 + 19),
                   1);
    if ( !v4 || v4 == (void *)5 )
    {
      wistd::function<void __stdcall (enum wil::RegistryChangeKind)>::operator()(a2, 0);
      wil::details::registry_watcher_state::ReleaseFromCallback((wil::details::registry_watcher_state *)a2, 1);
    }
    else
    {
      if ( v4 != (void *)811 )
      {
        if ( v4 != (void *)1018 )
        {
          if ( (int)v4 > 0 )
            v4 = (void *)((unsigned __int16)v4 | 0x80070000);
          wil::details::in1diag3::FailFast_Hr(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h",
            v4,
            v5,
            v6,
            savedregs);
        }
        wistd::function<void __stdcall (enum wil::RegistryChangeKind)>::operator()(a2, 1);
      }
      wil::details::registry_watcher_state::ReleaseFromCallback((wil::details::registry_watcher_state *)a2, 0);
    }
  }
}
