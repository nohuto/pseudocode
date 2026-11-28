/*
 * XREFs of ??$Make@VMultiTaskingSnapAssist@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingSnapAssist@MultiTasking@SystemSettings@@@12@XZ @ 0x18017C3DC
 * Callers:
 *     ?CreateInstance@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18017B290 (-CreateInstance@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataMod.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B410 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x18017AF70 (-OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CBoolSetting_True **__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::MultiTaskingSnapAssist,>(
        SystemSettings::DataModel::CBoolSetting_True **a1)
{
  SystemSettings::DataModel::CBoolSetting_True *v2; // rax
  SystemSettings::DataModel::CBoolSetting_True *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBoolSetting_True *)operator new(
                                                         0xF0uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(v2);
    *((_QWORD *)v3 + 29) = 0LL;
    *((_QWORD *)v3 + 28) = (char *)v3 + 216;
    *((_QWORD *)v3 + 27) = (char *)v3 + 216;
    *(_QWORD *)v3 = &SystemSettings::MultiTasking::MultiTaskingSnapAssist::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable';
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      (char *)&SystemSettings::MultiTasking::g_AeroSnapSingleton,
      (__int64)v3 + 208);
    SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit((SystemSettings::MultiTasking::AeroSnapSingleton *)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CBoolSetting_True *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
