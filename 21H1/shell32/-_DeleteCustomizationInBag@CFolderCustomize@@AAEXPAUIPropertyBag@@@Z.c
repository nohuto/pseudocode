/*
 * XREFs of ?_DeleteCustomizationInBag@CFolderCustomize@@AAEXPAUIPropertyBag@@@Z @ 0x69AADB4A
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5 (-_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFolderCustomize::_DeleteCustomizationInBag(CFolderCustomize *this, struct IPropertyBag *propBag)
{
  PSPropertyBag_Delete(propBag, L"FolderType");
  PSPropertyBag_Delete(propBag, L"Logo");
  PSPropertyBag_Delete(propBag, L"Mode");
  PSPropertyBag_Delete(propBag, L"Vid");
}
