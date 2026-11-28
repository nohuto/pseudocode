/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18013A11C
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18013A0EC (--1-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleOccur.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18013A11C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microso.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18013850C (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits_ea_18013850C.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18013A11C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microso.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = a3;
  while ( !*(_BYTE *)(v3 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *>>>(
      a1,
      a2,
      *(_QWORD *)(v3 + 16));
    v6 = v3;
    v3 = *(_QWORD *)v3;
    std::_Tree_node<std::pair<std::string const,unsigned long>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::string const,unsigned long>,void *>>>(
      v7,
      v6);
  }
}
