/*
 * XREFs of ??1?$AutoValue@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x18003B528
 * Callers:
 *     _XWinRT::detail::AbiReference_IInspectable___XWinRT::detail::GitStorageType_IInspectable__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____::AbiReference_IInspectable___XWinRT::detail::GitStorageType_IInspectable__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable______::_1_::dtor$1 @ 0x18022F40B (_XWinRT--detail--AbiReference_IInspectable___XWinRT--detail--GitStorageType_IInspectable__Window.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem____Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem___1_1_0___::IndexOfInternal_::_1_::dtor$2 @ 0x18022FA1C (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18022FA1C.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo_____::SetAt_::_1_::dtor$0 @ 0x180242981 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IApp_ea_180242981.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo_____::SetAt_::_1_::dtor$1 @ 0x180242993 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IApp_ea_180242993.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____::SetAt_::_1_::dtor$0 @ 0x1802429ED (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802429ED.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____::SetAt_::_1_::dtor$1 @ 0x1802429FF (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802429FF.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback_____::SetAt_::_1_::dtor$0 @ 0x180242AB3 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IApp_ea_180242AB3.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback_____::SetAt_::_1_::dtor$1 @ 0x180242AC5 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IApp_ea_180242AC5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::AutoValue<IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::~AutoValue<IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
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
