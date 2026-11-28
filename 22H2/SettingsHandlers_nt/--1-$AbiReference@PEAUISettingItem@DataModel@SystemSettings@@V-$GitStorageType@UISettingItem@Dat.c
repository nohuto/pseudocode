/*
 * XREFs of ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x18003AF1C
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18022DDDB (_Windows--Foundation--Collections--Internal--Vector_IInspectable___Windows--Foundat_ea_18022DDDB.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18022E46A (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISettingItem___Wi.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18023876E (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18023876E.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName_::_1_::dtor$3 @ 0x180238F59 (_SystemSettings--Personalization--CSlideshowSourceManager--_SetAppName_--_1_--dtor$3.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$2 @ 0x18023BA4B (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$0 @ 0x18023BA5D (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_ea_18023BA5D.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$1 @ 0x180241003 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$1 @ 0x180241027 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$1 @ 0x180241081 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
