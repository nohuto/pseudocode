/*
 * XREFs of ??1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ @ 0x180165A44
 * Callers:
 *     ??_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180165A08 (--_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180162FD4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::~COptionalFeaturesUninstall(RTL_SRWLOCK *this)
{
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  PVOID Ptr; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx

  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  LODWORD(this[29].Ptr) = 4;
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      (__int64)Current + 40,
      this);
  }
  Ptr = this[38].Ptr;
  if ( Ptr )
  {
    CoTaskMemFree(Ptr);
    this[38].Ptr = 0LL;
  }
  this[39].Ptr = 0LL;
  this[40].Ptr = 0LL;
  v4 = this[35].Ptr;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    this[35].Ptr = 0LL;
  }
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  v5 = this[32].Ptr;
  if ( v5 )
  {
    CoTaskMemFree(v5);
    this[32].Ptr = 0LL;
  }
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  v6 = this[30].Ptr;
  if ( v6 )
  {
    this[30].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(&this[4].Ptr);
}
