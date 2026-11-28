/*
 * XREFs of _CRegistryVerbsContextMenu::_StartGetStateTask_::_1_::dtor$1 @ 0x18031DF56
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegistryVerbsContextMenu::_StartGetStateTask_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 80));
}
