/*
 * XREFs of ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18016EA70
 * Callers:
 *     ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016EEE4 (--_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800AA59C (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(RTL_SRWLOCK *this)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper *v2; // rsi
  CO_MTA_USAGE_COOKIE Ptr; // rcx
  volatile signed __int64 *v4; // rcx
  PVOID v5; // rcx

  this->Ptr = &SystemSettings::DataModel::CUserTileAppList::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (SystemSettings::StorageSenseHandlers::CAppListHelper *)&this[34];
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&this[34],
    this);
  Ptr = (CO_MTA_USAGE_COOKIE)this[33].Ptr;
  if ( Ptr )
  {
    CoDecrementMTAUsage(Ptr);
    this[33].Ptr = 0LL;
  }
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(v2);
  v4 = (volatile signed __int64 *)this[30].Ptr;
  if ( v4 )
  {
    this[30].Ptr = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v4);
  }
  v5 = this[28].Ptr;
  if ( v5 )
  {
    this[28].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(&this[4].Ptr);
}
