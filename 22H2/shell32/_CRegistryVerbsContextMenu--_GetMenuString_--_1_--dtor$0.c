/*
 * XREFs of _CRegistryVerbsContextMenu::_GetMenuString_::_1_::dtor$0 @ 0x18031DB37
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegistryVerbsContextMenu::_GetMenuString_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 40));
}
