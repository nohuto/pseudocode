/*
 * XREFs of ??1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180163B68
 * Callers:
 *     ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180163B2C (--_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801621F4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::~COptionalFeaturesIndividualFeatureSetting(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  PVOID Ptr; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx
  PVOID v9; // rcx
  PVOID v10; // rcx
  PVOID v11; // rcx
  PVOID v12; // rcx

  this->Ptr = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      (__int64)Current + 40,
      this);
  }
  Ptr = this[57].Ptr;
  if ( Ptr )
  {
    CoTaskMemFree(Ptr);
    this[57].Ptr = 0LL;
  }
  this[58].Ptr = 0LL;
  this[59].Ptr = 0LL;
  v4 = this[53].Ptr;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    this[53].Ptr = 0LL;
  }
  this[54].Ptr = 0LL;
  this[55].Ptr = 0LL;
  v5 = this[50].Ptr;
  if ( v5 )
  {
    CoTaskMemFree(v5);
    this[50].Ptr = 0LL;
  }
  this[51].Ptr = 0LL;
  this[52].Ptr = 0LL;
  v6 = this[47].Ptr;
  if ( v6 )
  {
    CoTaskMemFree(v6);
    this[47].Ptr = 0LL;
  }
  this[48].Ptr = 0LL;
  this[49].Ptr = 0LL;
  v7 = this[44].Ptr;
  if ( v7 )
  {
    CoTaskMemFree(v7);
    this[44].Ptr = 0LL;
  }
  this[45].Ptr = 0LL;
  this[46].Ptr = 0LL;
  v8 = this[41].Ptr;
  if ( v8 )
  {
    CoTaskMemFree(v8);
    this[41].Ptr = 0LL;
  }
  this[42].Ptr = 0LL;
  this[43].Ptr = 0LL;
  v9 = this[38].Ptr;
  if ( v9 )
  {
    CoTaskMemFree(v9);
    this[38].Ptr = 0LL;
  }
  this[39].Ptr = 0LL;
  this[40].Ptr = 0LL;
  v10 = this[34].Ptr;
  if ( v10 )
  {
    CoTaskMemFree(v10);
    this[34].Ptr = 0LL;
  }
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  v11 = this[31].Ptr;
  if ( v11 )
  {
    CoTaskMemFree(v11);
    this[31].Ptr = 0LL;
  }
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  v12 = this[30].Ptr;
  if ( v12 )
  {
    this[30].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(&this[4].Ptr);
}
