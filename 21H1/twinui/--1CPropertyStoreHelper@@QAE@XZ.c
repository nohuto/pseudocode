/*
 * XREFs of ??1CPropertyStoreHelper@@QAE@XZ @ 0x100D13D5
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CPropertyStoreHelper::~CPropertyStoreHelper(_DWORD *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
