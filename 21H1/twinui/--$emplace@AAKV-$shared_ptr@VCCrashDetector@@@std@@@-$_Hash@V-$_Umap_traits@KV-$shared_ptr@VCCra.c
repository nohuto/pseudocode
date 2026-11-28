/*
 * XREFs of ??$emplace@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEADF
 * Callers:
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 * Callees:
 *     ??$_Buynode@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PAX@1@PAU21@0AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EE8BC (--$_Buynode@AAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@U-$pair@$$CBKV-$shared_ptr@VCCr.c)
 *     ??$_Insert@AAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@1@@Z @ 0x101EE990 (--$_Insert@AAU-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$_List_unchecked_iterator.c)
 *     ?_Incsize@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXI@Z @ 0x101F0AC7 (-_Incsize@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$.c)
 */

int __thiscall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
        int *this,
        int a2,
        _DWORD *a3,
        int *a4)
{
  int v5; // edi
  _DWORD *v6; // esi
  int v7; // ecx

  v5 = *(_DWORD *)*this;
  v6 = std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
         v5,
         *(_DWORD *)(v5 + 4),
         a3,
         a4);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Incsize(v7);
  *(_DWORD *)(v5 + 4) = v6;
  *(_DWORD *)v6[1] = v6;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Insert<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>>>(
    this,
    a2,
    (_DWORD *)(*(_DWORD *)*this + 8),
    *(int **)*this);
  return a2;
}
