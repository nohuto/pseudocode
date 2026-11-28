/*
 * XREFs of ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072E94
 * Callers:
 *     ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180067D8C (--1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180068890 (--_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800690B0 (--_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006EC38 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006F49C (--_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting__::_1_::dtor$3 @ 0x1802325B7 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CMagnifierFullScreenTrack_ea_1802325B7.c)
 *     _SystemSettings::DataModel::CNarratorKeyboardModifierSetting::CNarratorKeyboardModifierSetting_::_1_::dtor$0 @ 0x180232FA4 (_SystemSettings--DataModel--CNarratorKeyboardModifierSetting--CNarratorKeyboardModifierSetting_-.c)
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::CNarratorCapitalizationReadingSetting_::_1_::dtor$0 @ 0x1802330A2 (_SystemSettings--DataModel--CNarratorCapitalizationReadingSetting--CNarratorCapitalizationReadin.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180073E38 (--1-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListItem@Dat.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(RTL_SRWLOCK *this)
{
  volatile signed __int64 *Ptr; // rcx
  PVOID v3; // rcx

  this->Ptr = &SystemSettings::DataModel::CInBoxATRegListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  if ( LOBYTE(this[30].Ptr) )
  {
    LOBYTE(this[30].Ptr) = 0;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      *((_QWORD *)this[11].Ptr + 9),
      this + 26);
  }
  Ptr = (volatile signed __int64 *)this[35].Ptr;
  if ( Ptr )
  {
    this[35].Ptr = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(Ptr);
  }
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::~vector<SystemSettings::DataModel::CInBoxATRegListItem>(&this[32]);
  v3 = this[24].Ptr;
  if ( v3 )
  {
    this[24].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
