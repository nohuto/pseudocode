/*
 * XREFs of ??1?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012E20C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$6 @ 0x1802B5D02 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$6.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerInst___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerInst___Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash_Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerInst____0____::_1_::dtor$0 @ 0x1802B5D55 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerInst___std--_Uhash_compare_Microso.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0____::_1_::dtor$0 @ 0x1802D10E0 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const___std--_Uha_ea_1802D10E0.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18012E238 (--$_Free_non_head@V-$allocator@U-$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@s.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerInst *>::~list<Microsoft::Diagnostics::ITriggerInst *>(
        char **a1)
{
  std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
