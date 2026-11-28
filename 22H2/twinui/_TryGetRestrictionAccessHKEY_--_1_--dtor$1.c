/*
 * XREFs of _TryGetRestrictionAccessHKEY_::_1_::dtor$1 @ 0x18033AB53
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TryGetRestrictionAccessHKEY_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((HKEY *)(a2 + 224));
}
