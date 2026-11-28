/*
 * XREFs of _CRibbonDeleteCommand::_CanRecycle_::_1_::dtor$2 @ 0x180283305
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRibbonDeleteCommand::_CanRecycle_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 80));
}
