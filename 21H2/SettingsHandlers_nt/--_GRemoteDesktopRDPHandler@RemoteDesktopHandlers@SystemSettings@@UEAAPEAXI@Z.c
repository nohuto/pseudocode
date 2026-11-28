/*
 * XREFs of ??_GRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801B3940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1801B87B0 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        struct wil::details::registry_watcher_state *a2)
{
  char v2; // bp
  wil::details *v4; // rsi
  DWORD LastError; // ebx
  struct wil::details::registry_watcher_state *v6; // rdx
  wil::details *v7; // rsi
  DWORD v8; // ebx
  struct wil::details::registry_watcher_state *v9; // rdx
  wil::details *v10; // rcx
  __int64 v11; // rcx

  v2 = (char)a2;
  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = (wil::details *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    LastError = GetLastError();
    wil::details::delete_registry_watcher_state(v4, v6);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 26) = 0LL;
  v7 = (wil::details *)*((_QWORD *)this + 27);
  if ( v7 )
  {
    v8 = GetLastError();
    wil::details::delete_registry_watcher_state(v7, v9);
    SetLastError(v8);
  }
  *((_QWORD *)this + 27) = 0LL;
  v10 = (wil::details *)*((_QWORD *)this + 26);
  if ( v10 )
    wil::details::delete_registry_watcher_state(v10, a2);
  v11 = *((_QWORD *)this + 24);
  if ( v11 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
