/*
 * XREFs of ?deallocate@?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180073FBC
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$11 @ 0x180231F19 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSettings--DataM.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 40 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x180074005LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
