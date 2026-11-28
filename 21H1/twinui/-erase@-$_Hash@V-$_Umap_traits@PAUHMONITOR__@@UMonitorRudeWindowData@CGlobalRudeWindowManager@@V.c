/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x10349DFD
 * Callers:
 *     ??$_Insert@AAU?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x100D2E3C (--$_Insert@AAU-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$_L.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IBEIABQAUHWND__@@@Z @ 0x100D35D5 (-_Hashval@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@st.c)
 *     ?erase@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@Z @ 0x100D62BD (-erase@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

_DWORD *__thiscall std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::erase(
        int **this,
        _DWORD *a2,
        int *a3)
{
  int *v3; // esi
  unsigned int v5; // eax
  int *v6; // ecx
  unsigned int v7; // edx
  int *v8; // eax

  v3 = a3;
  v5 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         this,
         (int)(a3 + 2));
  v6 = this[2];
  v7 = v5;
  if ( (int *)v6[2 * v5 + 1] == a3 )
  {
    if ( (int *)v6[2 * v5] == a3 )
    {
      v6[2 * v5] = (int)*this;
      v6 = this[2];
      v8 = *this;
    }
    else
    {
      v8 = (int *)a3[1];
    }
    v6[2 * v7 + 1] = (int)v8;
    goto LABEL_8;
  }
  if ( (int *)v6[2 * v5] == a3 )
  {
    v6[2 * v5] = *a3;
LABEL_8:
    v3 = a3;
  }
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::erase(this, a2, v3);
  return a2;
}
