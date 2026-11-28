/*
 * XREFs of ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IAEXI@Z @ 0x1029F0B9
 * Callers:
 *     ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x10297008 (--$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@-$vector@W4InputDialMenuGlobalTool@InputD.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IBEII@Z @ 0x101DDDD9 (-_Grow_to@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHMO.c)
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IAEXI@Z @ 0x102761A6 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(_DWORD *this, int a2)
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
