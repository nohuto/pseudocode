/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18020A968
 * Callers:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x18020A728 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 *     ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x18020AEC8 (--0StructDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??1?$_Uninitialized_backout_al@PEAUFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020B330 (--1-$_Uninitialized_backout_al@PEAUFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18020A830 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18020AAE4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Destroy_range<std::allocator<bond::FieldDef>>(char **a1, char **a2)
{
  char **v3; // rdi
  char **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 26;
    do
    {
      if ( v3[2] )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((__int64)(v3 + 1));
        v3[2] = 0LL;
      }
      if ( *v3 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((__int64)(v3 - 1));
        *v3 = 0LL;
      }
      std::wstring::~wstring(v3 - 8);
      std::string::~string((__int64)(v3 - 12));
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
        v3 - 18,
        v3 - 18,
        *((_QWORD *)*(v3 - 18) + 1));
      operator delete(*(v3 - 18));
      std::string::~string((__int64)(v3 - 22));
      std::string::~string((__int64)(v3 - 26));
      v3 += 30;
      result = v3 - 26;
    }
    while ( v3 - 26 != a2 );
  }
  return result;
}
