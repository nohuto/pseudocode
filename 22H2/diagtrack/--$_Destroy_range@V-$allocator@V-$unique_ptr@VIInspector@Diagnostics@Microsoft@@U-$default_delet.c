/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18012E040
 * Callers:
 *     ?_Change_array@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18012DF68 (-_Change_array@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18012DFDC (--$_Uninitialized_move@PEAV-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1802718F8 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180271C54 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector______::_1_::catch$0 @ 0x1802BFFEE (_std--vector_std--unique_ptr_Microsoft--Diagnostics--IInspector_std--default_delete_Microsoft--D.c)
 * Callees:
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012E078 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(v3);
      v3 += 8LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
