/*
 * XREFs of ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020BE34
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800087C0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 *     ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020BBDC (--1-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef@bond@@0@Z @ 0x18020BD6C (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@AEAAXPEAUStructDef.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18020C10C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 *     ??1?$_Uninitialized_backout_al@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020C454 (--1-$_Uninitialized_backout_al@PEAUStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEA.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18020BC7C (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x18020BCC8 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18020C084 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<bond::StructDef>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v4; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 192;
    do
    {
      std::vector<bond::FieldDef>::_Tidy((_QWORD *)(v3 + 8));
      v4 = *(void **)v3;
      if ( *(_QWORD *)v3 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v4 + 24);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v4 + 8);
        operator delete(v4);
        *(_QWORD *)v3 = 0LL;
      }
      std::wstring::~wstring((char **)(v3 - 48));
      std::string::~string(v3 - 80);
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
        v3 - 128,
        v3 - 128,
        *(_QWORD *)(*(_QWORD *)(v3 - 128) + 8LL));
      operator delete(*(void **)(v3 - 128));
      std::string::~string(v3 - 160);
      std::string::~string(v3 - 192);
      v3 += 224LL;
      result = v3 - 192;
    }
    while ( v3 - 192 != a2 );
  }
  return result;
}
