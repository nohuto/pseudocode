/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180264664
 * Callers:
 *     ??1?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1802648A0 (--1-$unordered_set@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@st.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802648B8 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180264CCC (--1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E50 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800A2A50 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::~_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rdx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1 + 24);
  v3 = *(_QWORD ***)(a1 + 8);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::pair<std::wstring,unsigned long>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring,unsigned long>,void *>>>(
        v2,
        (__int64)v4);
      v4 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*(char **)(a1 + 8), (const struct std::nothrow_t *)0x38);
}
