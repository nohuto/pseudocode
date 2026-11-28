/*
 * XREFs of ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002ABD0
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::RadialControllerCustomizedAppsCollectionSetting_::_1_::dtor$0 @ 0x18022E3DE (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Radi.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$0 @ 0x180235EDC (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::Speech::InstalledVoicesCollection__::_1_::dtor$3 @ 0x18023699F (_Microsoft--WRL--Details--Make_SystemSettings--Speech--InstalledVoicesCollection__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting_::_1_::dtor$0 @ 0x180238677 (_SystemSettings--DataModel--CLanguageInstalledInputMethodsCollectionSetting--CLanguageInstalledI.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$0 @ 0x180239F4E (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$0 @ 0x18023F2A6 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppToolCollection_--.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$0 @ 0x18023F3AB (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_18023F3AB.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v2);
  }
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
