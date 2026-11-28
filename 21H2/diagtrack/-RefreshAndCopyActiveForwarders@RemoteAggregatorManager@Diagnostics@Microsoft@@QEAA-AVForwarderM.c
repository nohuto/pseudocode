/*
 * XREFs of ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801B70EC
 * Callers:
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801B4454 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B57A8 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFEA8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x180109E04 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_180109E04.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180109E78 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801B2EA8 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??A?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAAAEAVForwarderMap@Diagnostics@Microsoft@@AEBW4AggregatorPerEventAction@34@@Z @ 0x1801B38EC (--A-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801B7048 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801B81AC (-clear@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::Diagnostics::ForwarderMap *v4; // rbp
  __int64 v5; // r9
  __int64 *v6; // r12
  __int64 **v7; // r15
  __int64 **v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rsi
  Microsoft::Diagnostics::ForwarderMap *v14; // rax
  __int64 **v15; // rax
  __int64 **i; // rax
  __int64 *j; // rcx
  _BYTE v19[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v20; // [rsp+68h] [rbp+10h] BYREF

  v20 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v19,
    (struct _Mtx_internal_imp_t *)(a1 + 1832));
  v4 = (Microsoft::Diagnostics::ForwarderMap *)(a1 + 1928);
  if ( a1 + 1928 != a1 + 1912 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 1928));
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy_tag>(
      (__int64 *)(a1 + 1928),
      (_QWORD *)(a1 + 1912),
      (char)v20,
      v5);
  }
  v6 = (__int64 *)(a1 + 1944);
  std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::clear(a1 + 1944);
  v7 = *(__int64 ***)(a1 + 1976);
  v8 = (__int64 **)*v7;
  while ( v8 != v7 )
  {
    if ( *((_BYTE *)v8 + 144) )
    {
      Microsoft::Diagnostics::ForwarderMap::MergeMaps(v4, v8 + 12);
      v11 = v8[14];
      v12 = (__int64 *)*v11;
      v20 = (__int64 *)*v11;
      while ( v12 != v11 )
      {
        v13 = v12 + 4;
        v14 = (Microsoft::Diagnostics::ForwarderMap *)std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::operator[](
                                                        v6,
                                                        (_DWORD *)v12 + 8,
                                                        v9,
                                                        v10);
        Microsoft::Diagnostics::ForwarderMap::MergeMaps(v14, (__int64 **)v13 + 1);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v20);
        v12 = v20;
      }
    }
    v15 = (__int64 **)v8[2];
    if ( *((_BYTE *)v15 + 25) )
    {
      for ( i = (__int64 **)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 **)i[2]; i = (__int64 **)i[1] )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = (__int64 **)v8[2];
      for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v8 = (__int64 **)j;
    }
  }
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)a2, v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  return a2;
}
