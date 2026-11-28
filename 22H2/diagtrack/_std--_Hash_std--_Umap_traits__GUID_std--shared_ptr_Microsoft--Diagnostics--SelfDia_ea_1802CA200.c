/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::_Insert_unverified_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____________::_1_::catch$1 @ 0x1802CA200
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801EF844 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::_Insert_unverified_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>::erase(
    *(_QWORD *)(a2 + 80) + 8LL,
    (_QWORD *)(a2 + 80),
    *(__int64 **)(a2 + 104));
  throw;
}
