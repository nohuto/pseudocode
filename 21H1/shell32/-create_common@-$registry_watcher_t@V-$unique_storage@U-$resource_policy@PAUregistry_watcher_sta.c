/*
 * XREFs of ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C
 * Callers:
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJPAUHKEY__@@PBG_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923200 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_state@deta.c)
 * Callees:
 *     ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QAE@XZ @ 0x69923417 (--1-$unique_ptr@Uregistry_watcher_state@details@wil@@U-$default_delete@Uregistry_watcher_state@d.c)
 *     ??0registry_watcher_state@details@wil@@QAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923429 (--0registry_watcher_state@details@wil@@QAE@$$QAV-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69923530 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
        unsigned int *this,
        int a2,
        int a3,
        int a4)
{
  unsigned int v5; // esi
  int LastErrorFailHr; // edi
  HANDLE Event; // edi
  void *v8; // eax
  int v9; // eax
  PTP_WAIT ThreadpoolWait; // edi
  int v12; // [esp-4h] [ebp-48h]
  wil::details *v13; // [esp+0h] [ebp-44h]
  const char *v14; // [esp+4h] [ebp-40h]
  const char *v15; // [esp+8h] [ebp-3Ch]
  char v16[4]; // [esp+10h] [ebp-34h] BYREF
  DWORD v17; // [esp+14h] [ebp-30h]
  char v18[4]; // [esp+18h] [ebp-2Ch] BYREF
  DWORD LastError; // [esp+1Ch] [ebp-28h]
  int (__cdecl *v20)(PTP_WAIT); // [esp+20h] [ebp-24h] BYREF
  void *lpMem; // [esp+24h] [ebp-20h] BYREF
  unsigned int v22; // [esp+28h] [ebp-1Ch] BYREF
  int v23; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int v24[4]; // [esp+30h] [ebp-14h] BYREF
  int v25; // [esp+40h] [ebp-4h]

  lpMem = operator new(0x60u, (const struct std::nothrow_t *)&std::nothrow);
  v25 = 0;
  if ( lpMem )
    v5 = wil::details::registry_watcher_state::registry_watcher_state(a2, v12, a4);
  else
    v5 = 0;
  v24[0] = v5;
  v25 = 1;
  if ( !v5 )
  {
    LastErrorFailHr = -2147024882;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h",
      (void *)LastErrorFailHr,
      (unsigned int)v13,
      v14,
      (int)v15);
    goto LABEL_21;
  }
  Event = CreateEventExW(0, 0, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v13);
  }
  if ( LastErrorFailHr < 0 )
    goto LABEL_10;
  v8 = (void *)RegNotifyChangeKeyValue(
                 *(HKEY *)(v5 + 72),
                 *(unsigned __int8 *)(v5 + 84),
                 0x10000005u,
                 *(HANDLE *)(v5 + 76),
                 1);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h",
           v8,
           (unsigned int)v13,
           v14,
           (unsigned int)v15);
LABEL_17:
    LastErrorFailHr = v9;
    goto LABEL_21;
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::callback,
                     (PVOID)v5,
                     0);
  if ( *(_DWORD *)(v5 + 80) )
  {
    v23 = *(_DWORD *)(v5 + 80);
    v18[0] = 0;
    LastError = GetLastError();
    v20 = wil::details::DestroyThreadPoolWait<0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v23);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v18);
  }
  *(_DWORD *)(v5 + 80) = ThreadpoolWait;
  if ( !ThreadpoolWait )
  {
    v9 = wil::details::in1diag3::Return_GetLastError(
           (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h",
           v13,
           (unsigned int)v14,
           v15);
    goto LABEL_17;
  }
  v24[0] = 0;
  if ( *this )
  {
    v22 = *this;
    v16[0] = 0;
    v17 = GetLastError();
    lpMem = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&lpMem, &v22);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
  }
  *this = v5;
  SetThreadpoolWait(*(PTP_WAIT *)(v5 + 80), *(HANDLE *)(v5 + 76), 0);
  LastErrorFailHr = 0;
LABEL_21:
  wistd::unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>::~unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>((unsigned int)v24);
  return LastErrorFailHr;
}
