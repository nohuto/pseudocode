/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x180029790
 * Callers:
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$2 @ 0x18022E23A (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_18022E23A.c)
 *     _SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings_::_1_::dtor$2 @ 0x18022E300 (_SystemSettings--Accessibility--CursorRepresentationSettings--CursorRepresentationS_ea_18022E300.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@@Z @ 0x18003A7D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A7D8.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::map<std::wstring,unsigned long>::~map<std::wstring,unsigned long>(_QWORD **a1)
{
  _QWORD *v2; // rcx
  char *v3; // rsi
  char **v4; // rbx

  v2 = *a1;
  v3 = (char *)v2[1];
  if ( !v3[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        a1,
        a1,
        *((_QWORD *)v3 + 2));
      v4 = (char **)v3;
      v3 = *(char **)v3;
      std::wstring::~wstring(v4 + 4);
      operator delete(v4);
    }
    while ( !v3[25] );
    v2 = *a1;
  }
  operator delete(v2);
}
