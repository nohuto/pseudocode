/*
 * XREFs of ??1?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x18002971C
 * Callers:
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$1 @ 0x18022CC84 (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_18022CC84.c)
 *     _SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings_::_1_::dtor$1 @ 0x18022CD4A (_SystemSettings--Accessibility--CursorRepresentationSettings--CursorRepresentationS_ea_18022CD4A.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x18003A84C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4BrailleCursorRepresentation@CursorRepres.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::~map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>(
        _QWORD **a1)
{
  _QWORD *v2; // rcx
  char *v3; // rdi
  char **v4; // rbx

  v2 = *a1;
  v3 = (char *)v2[1];
  if ( !v3[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>,void *>>>(
        a1,
        a1,
        *((_QWORD *)v3 + 2));
      v4 = (char **)v3;
      v3 = *(char **)v3;
      std::wstring::~wstring(v4 + 5);
      operator delete(v4);
    }
    while ( !v3[25] );
    v2 = *a1;
  }
  operator delete(v2);
}
