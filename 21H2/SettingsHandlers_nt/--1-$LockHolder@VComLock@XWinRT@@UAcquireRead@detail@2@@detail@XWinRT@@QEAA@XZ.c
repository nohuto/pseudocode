/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180043B00
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::GetAt_::_1_::dtor$0 @ 0x18022EFC8 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--Personalizati.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::IndexOf_::_1_::dtor$0 @ 0x18022EFDA (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022EFDA.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____::GetAt_::_1_::dtor$0 @ 0x18022F081 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPackageInfo___Wi.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____::IndexOf_::_1_::dtor$0 @ 0x18024296F (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_18024296F.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____::GetMany_::_1_::dtor$0 @ 0x1802429B7 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802429B7.c)
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      --LODWORD(v3->Ptr);
    else
      ReleaseSRWLockShared(v3);
    *a1 = 0LL;
  }
}
