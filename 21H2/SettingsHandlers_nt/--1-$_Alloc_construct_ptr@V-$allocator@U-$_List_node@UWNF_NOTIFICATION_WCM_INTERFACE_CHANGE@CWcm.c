/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18003EDD4
 * Callers:
 *     _std::unordered_map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned___int64_std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned___int64_____::operator[]_::_1_::dtor$0 @ 0x18022EA5E (_std--unordered_map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--alloc.c)
 *     _std::_Hash_std::_Umap_traits_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________0___::_Insert_unverified_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::_Not_a_node_tag__::_1_::dtor$0 @ 0x18022F4D2 (_std--_Hash_std--_Umap_traits_long_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$3 @ 0x180241E05 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
