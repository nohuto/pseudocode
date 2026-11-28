/*
 * XREFs of ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049388
 * Callers:
 *     ??$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x18004B994 (--$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004964C (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::ColorFilteringActiveSetting *__fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this)
{
  void *v2; // rax
  void *pData[2]; // [rsp+20h] [rbp-38h]

  if ( *((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState
                                                      + 1)
                                                    + 8LL));
  *(_OWORD *)pData = SystemSettings::DataModel::g_colorFilteringSettingState;
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(this);
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = (char *)this + 256;
  *((_QWORD *)this + 32) = (char *)this + 256;
  *(_QWORD *)this = &SystemSettings::DataModel::ColorFilteringActiveSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v2 = pData[1];
  if ( pData[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)pData[1] + 2);
    v2 = pData[1];
  }
  *((void **)this + 35) = pData[0];
  *((_QWORD *)this + 36) = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(pData[0]);
  if ( pData[1] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)pData[1] + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(void *))pData[1])(pData[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)pData[1] + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)pData[1] + 8LL))(pData[1]);
    }
  }
  *(_QWORD *)this = &SystemSettings::DataModel::ColorFilteringActiveSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
