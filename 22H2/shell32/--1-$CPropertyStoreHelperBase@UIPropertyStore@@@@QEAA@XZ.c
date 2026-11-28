/*
 * XREFs of ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180121A70
 * Callers:
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$8 @ 0x1804179E6 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$8.c)
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$6 @ 0x18041C5F5 (_CPackageInstallStateStore--Begin_--_1_--dtor$6.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand_____::RemoveAtInternal_::_1_::dtor$0 @ 0x1804C0198 (_Windows--Foundation--Collections--Internal--Vector_Windows--Internal--Storage--IIt_ea_1804C0198.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand_____::SetAt_::_1_::dtor$0 @ 0x1804C0604 (_Windows--Foundation--Collections--Internal--Vector_Windows--Internal--Storage--IIt_ea_1804C0604.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand_____::SetAt_::_1_::dtor$1 @ 0x1804C0610 (_Windows--Foundation--Collections--Internal--Vector_Windows--Internal--Storage--IIt_ea_1804C0610.c)
 *     ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CAHPEBUIPropertyStore@@0_J@Z @ 0x18053E810 (-_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CAHPEBUIPropertyStore@@0_J@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18053E8E0 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x18057A6BC (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180585D5C (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(__int64 *a1)
{
  return CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(a1);
}
