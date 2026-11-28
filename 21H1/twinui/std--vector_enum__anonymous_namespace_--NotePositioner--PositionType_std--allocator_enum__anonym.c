/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x102F7563
 * Callers:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x102FBCE8 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator__ea_102FBCE8.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IBEII@Z @ 0x101DDDD9 (-_Grow_to@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHMO.c)
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IAEXI@Z @ 0x102761A6 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(
        _DWORD *this,
        int a2)
{
  int v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = (this[2] - v3) >> 2;
  if ( !result )
  {
    v5 = (v3 - *this) >> 2;
    if ( v5 == 0x3FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Grow_to(
           this,
           v5 + 1);
    return (int)std::vector<unsigned int>::_Reallocate((int)this, v6);
  }
  return result;
}
