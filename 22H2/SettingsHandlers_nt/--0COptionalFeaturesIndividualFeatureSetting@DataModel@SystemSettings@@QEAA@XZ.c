/*
 * XREFs of ??0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180163998
 * Callers:
 *     ??$Make@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@12@XZ @ 0x180167B30 (--$Make@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Mic.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801621F4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=10
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::COptionalFeaturesIndividualFeatureSetting(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 4);
  this->Ptr = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[31].Ptr = 0LL;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  this[38].Ptr = 0LL;
  this[39].Ptr = 0LL;
  this[40].Ptr = 0LL;
  this[41].Ptr = 0LL;
  this[42].Ptr = 0LL;
  this[43].Ptr = 0LL;
  this[44].Ptr = 0LL;
  this[45].Ptr = 0LL;
  this[46].Ptr = 0LL;
  this[47].Ptr = 0LL;
  this[48].Ptr = 0LL;
  this[49].Ptr = 0LL;
  this[50].Ptr = 0LL;
  this[51].Ptr = 0LL;
  this[52].Ptr = 0LL;
  this[53].Ptr = 0LL;
  this[54].Ptr = 0LL;
  this[55].Ptr = 0LL;
  this[57].Ptr = 0LL;
  this[58].Ptr = 0LL;
  this[59].Ptr = 0LL;
  this[60].Ptr = 0LL;
  LOWORD(this[61].Ptr) = 257;
  LODWORD(this[29].Ptr) = 4;
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      (char *)Current + 40,
      (__int64)this);
  }
  return this;
}
