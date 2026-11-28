/*
 * XREFs of _CConfirmationInterrupt::_Initialize_::_1_::dtor$1 @ 0x18040F2C3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CConfirmationInterrupt::_Initialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 32));
}
