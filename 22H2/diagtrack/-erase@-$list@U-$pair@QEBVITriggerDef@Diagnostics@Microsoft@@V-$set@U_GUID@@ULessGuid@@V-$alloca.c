/*
 * XREFs of ?erase@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800F5500
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::ITriggerDef_const___std::set__GUID_LessGuid_std::allocator__GUID____std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::set__GUID_LessGuid_std::allocator__GUID________0___::_Insert_unverified_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::set__GUID_LessGuid_std::allocator__GUID______std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::ITriggerDef_const___const_std::set__GUID_LessGuid_std::allocator__GUID______________::_1_::catch$0 @ 0x1802BDDB5 (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--ITriggerDef_const___std--set__ea_1802BDDB5.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F527C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_.c)
 */

_QWORD *__fastcall std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::erase(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>,void *>>>(
    a1,
    a3);
  *a2 = v4;
  return a2;
}
