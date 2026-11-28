/*
 * XREFs of _CDelegatingTransfer::_GetDelegateSourceItem_::_1_::dtor$1 @ 0x1802B6B58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDelegatingTransfer::_GetDelegateSourceItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}
