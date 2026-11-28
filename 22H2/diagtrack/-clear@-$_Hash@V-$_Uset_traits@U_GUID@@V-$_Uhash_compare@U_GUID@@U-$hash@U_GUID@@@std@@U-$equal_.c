/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800F492C
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800F4680 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x1800F4800 (-Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV-$map@U_GUID@@VDependencyRes.c)
 * Callees:
 *     ??$_Fill_unchecked@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x180083B04 (--$_Fill_unchecked@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@std@@@?$_List_node@U_GUID@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F497C (--$_Free_non_head@V-$allocator@U-$_List_node@U_GUID@@PEAX@std@@@std@@@-$_List_node@U_GUID@@PEAX@.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(
        _QWORD *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 *v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  std::_List_node<_GUID,void *>::_Free_non_head<std::allocator<std::_List_node<_GUID,void *>>>(a1, a1[1]);
  *(_QWORD *)a1[1] = a1[1];
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v2 = a1[4];
  v3 = (unsigned __int64 *)a1[3];
  v4 = a1[1];
  std::_Fill_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>(
    v3,
    v2,
    &v4);
}
