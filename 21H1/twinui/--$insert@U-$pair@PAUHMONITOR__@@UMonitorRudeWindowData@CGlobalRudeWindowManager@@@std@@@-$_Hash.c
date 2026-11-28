/*
 * XREFs of ??$insert@U?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x100D2DBD
 * Callers:
 *     ??A?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAEAAUMonitorRudeWindowData@CGlobalRudeWindowManager@@ABQAUHMONITOR__@@@Z @ 0x100D3509 (--A-$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PAUHM.c)
 * Callees:
 *     ??$_Buynode@U?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_List_buy@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PAX@1@PAU21@0$$QAU?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x100D2E13 (--$_Buynode@U-$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Li.c)
 *     ??$_Insert@AAU?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x100D2E3C (--$_Insert@AAU-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$_L.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::insert<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
        int **this,
        int a2,
        int a3)
{
  int v4; // edi
  int v5; // edx
  int *v6; // eax

  v4 = **this;
  v5 = std::_List_buy<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::_Buynode<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
         v4,
         *(_DWORD *)(v4 + 4),
         a3);
  v6 = this[1];
  if ( v6 == (int *)178956969 )
    std::_Xlength_error("list<T> too long");
  this[1] = (int *)((char *)v6 + 1);
  *(_DWORD *)(v4 + 4) = v5;
  **(_DWORD **)(v5 + 4) = v5;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
    a2,
    **this + 8,
    **this);
  return a2;
}
