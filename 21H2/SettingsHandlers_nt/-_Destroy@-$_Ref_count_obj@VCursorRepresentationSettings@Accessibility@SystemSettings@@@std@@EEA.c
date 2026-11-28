/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x1800382B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@@Z @ 0x18003A7D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A7D8.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x18003A84C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4BrailleCursorRepresentation@CursorRepres.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::CursorRepresentationSettings>::_Destroy(__int64 a1)
{
  _QWORD **v1; // rsi
  _QWORD *v3; // rcx
  char *v4; // rdi
  char **v5; // rbx
  _QWORD *v6; // rcx
  char *v7; // rdi
  char **v8; // rbx

  v1 = (_QWORD **)(a1 + 64);
  v3 = *(_QWORD **)(a1 + 64);
  v4 = (char *)v3[1];
  if ( !v4[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v1,
        v1,
        *((_QWORD *)v4 + 2));
      v5 = (char **)v4;
      v4 = *(char **)v4;
      std::wstring::~wstring(v5 + 4);
      operator delete(v5);
    }
    while ( !v4[25] );
    v3 = *v1;
  }
  operator delete(v3);
  v6 = *(_QWORD **)(a1 + 48);
  v7 = (char *)v6[1];
  if ( !v7[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>,void *>>>(
        a1 + 48,
        a1 + 48,
        *((_QWORD *)v7 + 2));
      v8 = (char **)v7;
      v7 = *(char **)v7;
      std::wstring::~wstring(v8 + 5);
      operator delete(v8);
    }
    while ( !v7[25] );
    v6 = *(_QWORD **)(a1 + 48);
  }
  operator delete(v6);
  std::vector<std::wstring>::_Tidy(a1 + 24);
}
