/*
 * XREFs of ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AC84
 * Callers:
 *     ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800694E0 (--_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18006ADCC (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800706D4 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v3; // r14
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable';
  v4 = *((_QWORD *)this + 34);
  for ( i = 0LL; i < v4; ++i )
  {
    v6 = *(SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 33) + 8 * i);
    if ( v6 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v6, a2);
  }
  if ( *((_DWORD *)this + 62) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
      v3);
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((char *)this + 352);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v7 = (void *)*((_QWORD *)this + 33);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
