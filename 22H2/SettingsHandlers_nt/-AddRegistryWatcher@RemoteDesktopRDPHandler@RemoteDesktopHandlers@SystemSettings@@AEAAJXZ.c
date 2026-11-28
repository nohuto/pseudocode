/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801B3250
 * Callers:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801B2A54 (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AsWeak@?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z @ 0x1801AEBB8 (-AsWeak@-$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B5FB4 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B78A8 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801B79D0 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 registry_watcher; // rax
  struct wil::details::registry_watcher_state *v8; // rdx
  __int64 v9; // rax
  struct wil::details::registry_watcher_state *v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  wil::details *v12; // [rsp+38h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall **v15)(void *); // [rsp+58h] [rbp-90h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-88h]
  __int64 (__fastcall ***v17)(void *); // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v11 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(*(_QWORD *)this + 8LL))(this);
    v11 = 0LL;
    v3 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(&v13, (__int64 *)&v11);
    if ( this )
      (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(*(_QWORD *)this + 16LL))(this);
    if ( v3 >= 0 )
    {
      v6 = v11;
      v13 = v11;
      if ( v11 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[1])(v11);
      v14 = v6;
      if ( v6 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[1])(v6);
      v13 = 0LL;
      v15 = &off_18026D148;
      v16 = v6;
      v17 = &v15;
      registry_watcher = wil::make_registry_watcher(&v12, v2, L"System\\CurrentControlSet\\Control\\Terminal Server");
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (char *)this + 208,
        registry_watcher);
      if ( v12 )
        wil::details::delete_registry_watcher_state(v12, v8);
      if ( v17 )
        (*v17)[3](v17);
      v14 = 0LL;
      v15 = &off_18026D0F8;
      v16 = v6;
      v17 = &v15;
      v9 = wil::make_registry_watcher(&v12, v8, L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services");
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
        (char *)this + 216,
        v9);
      if ( v12 )
        wil::details::delete_registry_watcher_state(v12, v10);
      if ( v17 )
        (*v17)[3](v17);
      if ( v6 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v3);
      if ( v11 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
      result = (unsigned int)v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedeskto"
                                    "psettingshandler.cpp",
                           v4);
  }
  return result;
}
