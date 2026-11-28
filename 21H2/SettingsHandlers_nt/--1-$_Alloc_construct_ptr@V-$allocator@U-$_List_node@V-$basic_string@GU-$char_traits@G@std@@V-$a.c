/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18004049C
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::_Insert_unverified_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::_Not_a_node_tag__::_1_::dtor$0 @ 0x18022F41D (_std--_Hash_std--_Uset_traits_std--basic_string_unsigned_short_std--char_traits_unsigned_short__.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_const___enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType_SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey_std::allocator_std::pair_unsigned_short_const___const_enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType____0___::_Insert_at_std::pair_unsigned_short_const___const_enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__std::_Not_a_node_tag__::_1_::dtor$0 @ 0x18023814C (_std--_Tree_std--_Tmap_traits_unsigned_short_const___enum_Windows--Data--_bond_enumerators--Luna.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
