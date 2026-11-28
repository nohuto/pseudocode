/*
 * XREFs of ??_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180104D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180105E6C (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::ColorSetting_SuggestedColors *__fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v3; // rbx
  char *v4; // rdi
  __int64 v5; // rcx

  v3 = this;
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_SuggestedColors::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = (char *)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_SuggestedColors::`vftable';
  if ( SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated )
  {
    this = (SystemSettings::Personalization::ColorSetting_SuggestedColors *)qword_18033F328;
    if ( qword_18033F328 )
    {
      SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18033F328 + 208LL))(qword_18033F328);
    }
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    this,
    v4);
  v5 = *((_QWORD *)v3 + 24);
  if ( v5 )
  {
    *((_QWORD *)v3 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(v3);
  if ( (a2 & 1) != 0 )
    operator delete(v3);
  return v3;
}
