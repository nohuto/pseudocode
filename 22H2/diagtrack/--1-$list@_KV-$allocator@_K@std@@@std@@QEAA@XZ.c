/*
 * XREFs of ??1?$list@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x180130AB0
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022A61C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::_Hash_std::_Uset_traits_unsigned___int64_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_unsigned___int64__0___::_Hash_std::_Uset_traits_unsigned___int64_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_unsigned___int64__0____::_1_::dtor$0 @ 0x1802C5DC9 (_std--_Hash_std--_Uset_traits_unsigned___int64_std--_Uhash_compare_unsigned___int64_ea_1802C5DC9.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$25 @ 0x1802CEA7D (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$23 @ 0x1802CF329 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$23.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x180130ADC (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 */

void __fastcall std::list<unsigned __int64>::~list<unsigned __int64>(char **a1)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
