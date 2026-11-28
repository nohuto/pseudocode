/*
 * XREFs of ??A?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAEAAUMonitorRudeWindowData@CGlobalRudeWindowManager@@ABQAUHMONITOR__@@@Z @ 0x100D3509
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 *     _lambda_b4f54b4f52673d7d966551efceb94c15_::operator() @ 0x100D3492 (_lambda_b4f54b4f52673d7d966551efceb94c15_--operator().c)
 * Callees:
 *     ??$insert@U?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@@Z @ 0x100D2DBD (--$insert@U-$pair@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@-$_Hash.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@ABQAUHMONITOR__@@@Z @ 0x100D3553 (-lower_bound@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMana.c)
 */

int *__thiscall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
        int **this,
        _DWORD *a2)
{
  int *v3; // eax
  _DWORD v5[4]; // [esp+8h] [ebp-1Ch] BYREF
  char v6[4]; // [esp+18h] [ebp-Ch] BYREF
  int *v7; // [esp+1Ch] [ebp-8h] BYREF

  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    &v7,
    a2);
  v3 = v7;
  if ( v7 == *this )
  {
    v5[0] = *a2;
    memset(&v5[1], 0, 12);
    v3 = *(int **)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::insert<std::pair<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
                    this,
                    (int)v6,
                    (int)v5);
  }
  return v3 + 3;
}
