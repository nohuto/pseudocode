/*
 * XREFs of _SHGetPrivateProfileStringAlloc_::_1_::dtor$0 @ 0x1804A7184
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SHGetPrivateProfileStringAlloc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}
