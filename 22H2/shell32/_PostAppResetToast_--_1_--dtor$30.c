/*
 * XREFs of _PostAppResetToast_::_1_::dtor$30 @ 0x180160DEE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PostAppResetToast_::_1_::dtor_30(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 168));
}
