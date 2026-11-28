/*
 * XREFs of ??0CMbnPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180095284
 * Callers:
 *     ?CreateInstance@CMbnPinSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800953E0 (-CreateInstance@CMbnPinSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetting.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMbnPinSetting::CMbnPinSetting(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *result; // rax

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  SystemSettings::DataModel::CActionSetting::CActionSetting(this + 8);
  this->Ptr = &SystemSettings::DataModel::CMbnPinSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  LOWORD(this[35].Ptr) = 0;
  this[4].Ptr = &SystemSettings::DataModel::CMbnPinSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  this[8].Ptr = &SystemSettings::DataModel::CMbnPinSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[9].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[10].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[11].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[12].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[13].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[36].Ptr = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  this[37].Ptr = 0LL;
  this[38].Ptr = 0LL;
  LOBYTE(this[39].Ptr) = 1;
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
  LODWORD(this[52].Ptr) = 0;
  WORD2(this[52].Ptr) = 0;
  LODWORD(this[53].Ptr) = 16;
  HIDWORD(this[53].Ptr) = 4;
  return result;
}
