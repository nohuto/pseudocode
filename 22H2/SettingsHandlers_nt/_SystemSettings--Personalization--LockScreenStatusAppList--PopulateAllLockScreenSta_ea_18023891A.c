/*
 * XREFs of _SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor$1 @ 0x18023891A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>(a2 + 32);
}
