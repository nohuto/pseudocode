/*
 * XREFs of ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x180073F00
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$11 @ 0x1802334B9 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSettings--DataM.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(__int64 a1, char **a2, char **a3)
{
  char **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::wstring::~wstring(v4);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
}
