/*
 * XREFs of ??1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800657BC
 * Callers:
 *     ??_GCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180065A10 (--_GCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::~CSlowKeysDwordRangeSetting(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbp
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  PVOID v5; // rcx
  PVOID v6; // rcx

  this->Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&qword_180345090,
    this + 26);
  Ptr = this[32].Ptr;
  v3 = 0LL;
  if ( Ptr )
  {
    do
    {
      v4 = *((_QWORD *)this[31].Ptr + v3);
      if ( v4 )
      {
        if ( *(_QWORD *)v4 )
        {
          CoTaskMemFree(*(LPVOID *)v4);
          *(_QWORD *)v4 = 0LL;
        }
        *(_QWORD *)(v4 + 8) = 0LL;
        *(_QWORD *)(v4 + 16) = 0LL;
        operator delete((void *)v4);
      }
      ++v3;
    }
    while ( v3 < (unsigned __int64)Ptr );
  }
  v5 = this[31].Ptr;
  if ( v5 )
  {
    CoTaskMemFree(v5);
    this[31].Ptr = 0LL;
  }
  this[32].Ptr = 0LL;
  this[34].Ptr = 0LL;
  v6 = this[24].Ptr;
  if ( v6 )
  {
    this[24].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
