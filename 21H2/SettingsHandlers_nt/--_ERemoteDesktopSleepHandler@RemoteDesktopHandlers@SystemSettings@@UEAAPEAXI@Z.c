/*
 * XREFs of ??_ERemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800449DC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        char a2)
{
  void *v4; // rcx
  DWORD v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = (void *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    v5 = PowerSettingUnregisterNotification(v4);
    if ( v5 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)v5);
    *((_QWORD *)this + 30) = 0LL;
  }
  v6 = *((_QWORD *)this + 31);
  if ( v6 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 26);
  if ( v7 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
