/*
 * XREFs of ?count@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QBEIABQAUHWND__@@@Z @ 0x100D640E
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@I@Z @ 0x100D35B2 (-_End@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V-.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IBEIABQAUHWND__@@@Z @ 0x100D35D5 (-_Hashval@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@st.c)
 */

int __thiscall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
        int *this,
        int *a2)
{
  unsigned int v3; // eax
  int v4; // esi
  _DWORD *v5; // esi
  _DWORD *v6; // edi
  int result; // eax
  int v8; // eax
  int v9; // edi
  _DWORD *v10; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h] BYREF
  unsigned int v13; // [esp+18h] [ebp-4h]

  v3 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         this,
         (int)a2);
  v4 = this[2];
  v13 = v3;
  v5 = *(_DWORD **)(v4 + 8 * v3);
  while ( 1 )
  {
    v11 = v5;
    if ( v5 == (_DWORD *)*std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
                            this,
                            &v10,
                            v3) )
      goto LABEL_3;
    v8 = *a2;
    if ( v5[2] == *a2 )
      break;
    v5 = (_DWORD *)*v5;
    v3 = v13;
  }
  v10 = v5;
  v9 = v8;
  while ( v5 != (_DWORD *)*std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
                             this,
                             &v12,
                             v13)
       && v9 == v5[2] )
    v5 = (_DWORD *)*v5;
  v6 = v10;
  if ( v11 == v5 )
  {
LABEL_3:
    v6 = (_DWORD *)*this;
    v5 = (_DWORD *)*this;
  }
  result = 0;
  while ( v6 != v5 )
  {
    v6 = (_DWORD *)*v6;
    ++result;
  }
  return result;
}
