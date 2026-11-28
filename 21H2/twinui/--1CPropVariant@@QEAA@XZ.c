/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x180178BF8
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject_::_1_::dtor$3 @ 0x1800F7D02 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForShellObject_--_1_--d.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$18 @ 0x1800F7F00 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1800F7F00.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0 @ 0x18028B405 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1802F4270 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const____::_1_::dtor$0 @ 0x18031D827 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x18031D8C5 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x18032CA2E (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18033A1C9 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18033A3E1 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
