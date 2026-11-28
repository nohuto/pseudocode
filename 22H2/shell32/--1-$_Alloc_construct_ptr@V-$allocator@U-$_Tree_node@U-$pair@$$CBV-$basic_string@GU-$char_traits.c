/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18012A104
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem________0___::_Buynode_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::unique_ptr_RegistryBasedIdListAliasTranslator::TranslateItem_std::default_delete_RegistryBasedIdListAliasTranslator::TranslateItem______::_1_::dtor$4 @ 0x1801298F8 (_std--_Tree_std--_Tmap_traits_std--basic_string_unsigned_short_std--char_traits_unsigned_short__.c)
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<8,0>(v1, (struct std::nothrow_t *)0x48);
}
