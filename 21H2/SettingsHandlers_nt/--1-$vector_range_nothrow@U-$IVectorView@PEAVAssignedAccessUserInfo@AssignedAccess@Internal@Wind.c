/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x18010CDC4
 * Callers:
 *     _SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor$1 @ 0x180239FA4 (_SystemSettings--Personalization--LockScreenStatusAppList--PopulateAllLockScreenSta_ea_180239FA4.c)
 *     _Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo_::_1_::dtor$1 @ 0x18023CFC8 (_Windows--Internal--AssignedAccess--LockdownConfigurationHelper--GetSingleAppUserIn_ea_18023CFC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(result + 32) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
