/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801B5CD0
 * Callers:
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801B5454 (--0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AsWeak@?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z @ 0x1801AF998 (-AsWeak@-$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B371C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B6D94 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B8688 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801B87B0 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher(char **this)
{
  _QWORD *v2; // rsi
  int RdpListenerRegistryPath; // eax
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 registry_watcher; // rax
  struct wil::details::registry_watcher_state *v9; // rdx
  __int64 v10; // rax
  struct wil::details::registry_watcher_state *v11; // rdx
  const char *v12; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  wil::details *v15; // [rsp+38h] [rbp-B0h] BYREF
  char **v16; // [rsp+40h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall **v18)(void *); // [rsp+58h] [rbp-90h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-88h]
  __int64 (__fastcall ***v20)(void *); // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v2 = this + 28;
    RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(this + 28);
    if ( RdpListenerRegistryPath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x201,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)RdpListenerRegistryPath);
    }
    else
    {
      v14 = 0LL;
      v16 = this;
      if ( this )
        (*((void (__fastcall **)(char **))*this + 1))(this);
      v14 = 0LL;
      v4 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v16,
             (__int64 *)&v14);
      v6 = retaddr;
      if ( v4 >= 0 )
      {
        if ( this )
          (*((void (__fastcall **)(char **))*this + 2))(this);
        v7 = v14;
        v16 = (char **)v14;
        if ( v14 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[1])(v14);
        v17 = v7;
        if ( v7 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[1])(v7);
        v16 = 0LL;
        v18 = &off_18026E130;
        v19 = v7;
        v20 = &v18;
        if ( v2[3] >= 8uLL )
          v2 = (_QWORD *)*v2;
        registry_watcher = wil::make_registry_watcher(&v15, v5, v2);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          this + 26,
          registry_watcher);
        if ( v15 )
          wil::details::delete_registry_watcher_state(v15, v9);
        if ( v20 )
          (*v20)[3](v20);
        v17 = 0LL;
        v18 = &off_18026E108;
        v19 = v7;
        v20 = &v18;
        v10 = wil::make_registry_watcher(&v15, v9, L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services");
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
          this + 27,
          v10);
        if ( v15 )
          wil::details::delete_registry_watcher_state(v15, v11);
        if ( v20 )
          (*v20)[3](v20);
        if ( v7 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x204,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x1801B5F10LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x231,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedeskto"
                                    "psettingshandler.cpp",
                           v12);
  }
  return result;
}
