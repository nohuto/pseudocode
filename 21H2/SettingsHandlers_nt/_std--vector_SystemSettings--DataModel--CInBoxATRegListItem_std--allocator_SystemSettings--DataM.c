/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$11 @ 0x1802334B9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x180073F00 (-_Destroy@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 *     ?deallocate@?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180073F9C (-deallocate@-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRe.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(a1, *(char ***)(a2 + 128), *(char ***)(a2 + 48));
  std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(
    v3,
    *(void **)(a2 + 136),
    *(_QWORD *)(a2 + 152));
  throw;
}
