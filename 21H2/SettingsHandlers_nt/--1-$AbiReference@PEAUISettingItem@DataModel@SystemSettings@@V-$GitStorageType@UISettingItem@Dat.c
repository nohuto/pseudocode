/*
 * XREFs of ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x18003AF1C
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18022F37B (_Windows--Foundation--Collections--Internal--Vector_IInspectable___Windows--Foundat_ea_18022F37B.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x18022FA0A (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISettingItem___Wi.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOfInternal_::_1_::dtor$0 @ 0x180239DF8 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_180239DF8.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName_::_1_::dtor$3 @ 0x18023A5E3 (_SystemSettings--Personalization--CSlideshowSourceManager--_SetAppName_--_1_--dtor$3.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$2 @ 0x18023D0D5 (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$0 @ 0x18023D0E7 (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_ea_18023D0E7.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$1 @ 0x1802426C3 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$1 @ 0x1802426E7 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$1 @ 0x180242741 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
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
