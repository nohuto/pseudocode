/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@ABQAUHMONITOR__@@@Z @ 0x100D3553
 * Callers:
 *     ??A?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAEAAUMonitorRudeWindowData@CGlobalRudeWindowManager@@ABQAUHMONITOR__@@@Z @ 0x100D3509 (--A-$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PAUHM.c)
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@I@Z @ 0x100D35B2 (-_End@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V-.c)
 *     ?_Hash_seq@std@@YGIPBEI@Z @ 0x100D645A (-_Hash_seq@std@@YGIPBEI@Z.c)
 */

_DWORD *__thiscall std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  _DWORD *i; // esi
  _DWORD *result; // eax
  const unsigned __int8 *v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  _BYTE v10[4]; // [esp+Ch] [ebp-4h] BYREF

  v4 = this[5];
  v5 = v4 & std::_Hash_seq(v8, v9);
  if ( this[6] <= v5 )
    v5 += -1 - (v4 >> 1);
  for ( i = *(_DWORD **)(this[2] + 8 * v5); ; i = (_DWORD *)*i )
  {
    if ( i == *(_DWORD **)std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
                            v10,
                            v5) )
    {
      result = a2;
      *a2 = *this;
      return result;
    }
    if ( i[2] == *a3 )
      break;
  }
  result = a2;
  *a2 = i;
  return result;
}
