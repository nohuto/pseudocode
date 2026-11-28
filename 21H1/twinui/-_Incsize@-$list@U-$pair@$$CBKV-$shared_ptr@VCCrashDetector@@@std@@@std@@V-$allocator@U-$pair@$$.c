/*
 * XREFs of ?_Incsize@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXI@Z @ 0x101F0AC7
 * Callers:
 *     ??$emplace@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEADF (--$emplace@AAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCra.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x101EEB2B (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Incsize(
        _DWORD *this,
        int a2)
{
  int v2; // edx
  int result; // eax

  v2 = this[1];
  if ( v2 == 214748363 )
    std::_Xlength_error("list<T> too long");
  result = v2 + 1;
  this[1] = v2 + 1;
  return result;
}
