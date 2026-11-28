/*
 * XREFs of _CListViewHost::GetItems_::_1_::dtor$1 @ 0x18015EE62
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::GetItems_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 104));
}
