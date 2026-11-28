/*
 * XREFs of ??$_Buynode@U?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_List_buy@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PAX@1@PAU21@0$$QAU?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x100D2E13
 * Callers:
 *     ??$insert@U?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x100D2DBD (--$insert@U-$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Hash.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PAX@2@PAU32@0@Z @ 0x100A4400 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@C.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::_Buynode<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *result; // eax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
             a1,
             a2);
  result[2] = *a3;
  result[3] = a3[1];
  result[4] = a3[2];
  result[5] = a3[3];
  return result;
}
