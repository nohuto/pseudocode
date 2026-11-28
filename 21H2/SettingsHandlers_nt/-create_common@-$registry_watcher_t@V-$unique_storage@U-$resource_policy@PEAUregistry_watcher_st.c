/*
 * XREFs of ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B83FC
 * Callers:
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B8688 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000F0B0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800551E8 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1801B8768 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801B87B0 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create_common(
        wil::details **a1,
        _QWORD *a2,
        char a3,
        __int64 a4)
{
  char *v8; // rax
  char *v9; // rdi
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  HANDLE *v13; // r14
  int v14; // eax
  void *v15; // rdx
  unsigned __int32 v16; // eax
  unsigned int v17; // eax
  PTP_WAIT ThreadpoolWait; // rsi
  const char *v19; // r9
  _TP_WAIT *v20; // rbp
  DWORD LastError; // ebx
  wil::details *v22; // rsi
  DWORD v23; // ebx
  struct wil::details::registry_watcher_state *v24; // rdx
  _TP_WAIT *v25; // rcx
  wil::details *v26; // rcx
  HKEY v27; // rcx
  __int64 v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (char *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    if ( *(_QWORD *)(a4 + 112) )
    {
      *((_QWORD *)v8 + 14) = v8 + 8;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 112) + 16LL))(*(_QWORD *)(a4 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 112) + 24LL))(*(_QWORD *)(a4 + 112));
      *(_QWORD *)(a4 + 112) = 0LL;
    }
    else
    {
      *((_QWORD *)v8 + 14) = 0LL;
    }
    *((_QWORD *)v9 + 15) = *a2;
    *a2 = 0LL;
    *((_QWORD *)v9 + 16) = 0LL;
    *((_QWORD *)v9 + 17) = 0LL;
    v9[144] = a3;
    *((_DWORD *)v9 + 37) = 1;
    *((_QWORD *)v9 + 19) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 221LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/registry.h",
      (const char *)v11);
    goto LABEL_22;
  }
  v13 = (HANDLE *)(v9 + 128);
  v14 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          (wil::details **)v9 + 16,
          0,
          0LL);
  v10 = v14;
  if ( v14 < 0 )
  {
    v11 = (unsigned int)v14;
    v12 = 222LL;
    goto LABEL_11;
  }
  v16 = RegNotifyChangeKeyValue(*((HKEY *)v9 + 15), (unsigned __int8)v9[144], 0x10000005u, *v13, 1);
  if ( v16 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xE1,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/registry.h",
            (const char *)v16);
LABEL_18:
    v10 = v17;
    goto LABEL_22;
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     (PTP_WAIT_CALLBACK)wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::callback,
                     v9,
                     0LL);
  v20 = (_TP_WAIT *)*((_QWORD *)v9 + 17);
  if ( v20 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolWait<0>::Destroy(v20);
    SetLastError(LastError);
  }
  *((_QWORD *)v9 + 17) = ThreadpoolWait;
  if ( !ThreadpoolWait )
  {
    v17 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xE4,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/registry.h",
            v19);
    goto LABEL_18;
  }
  v22 = *a1;
  if ( *a1 )
  {
    v23 = GetLastError();
    wil::details::delete_registry_watcher_state(v22, v24);
    SetLastError(v23);
  }
  *a1 = (wil::details *)v9;
  SetThreadpoolWait(*((PTP_WAIT *)v9 + 17), *v13, 0LL);
  v10 = 0;
  v9 = 0LL;
LABEL_22:
  if ( v9 )
  {
    v25 = (_TP_WAIT *)*((_QWORD *)v9 + 17);
    if ( v25 )
      wil::details::DestroyThreadPoolWait<0>::Destroy(v25);
    v26 = (wil::details *)*((_QWORD *)v9 + 16);
    if ( v26 )
      wil::details::CloseHandle(v26, v15);
    v27 = (HKEY)*((_QWORD *)v9 + 15);
    if ( v27 )
      RegCloseKey(v27);
    v28 = *((_QWORD *)v9 + 14);
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
    operator delete(v9);
  }
  return v10;
}
