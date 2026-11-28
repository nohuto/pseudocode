/*
 * XREFs of ??$_Buynode@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PAX@1@PAU21@0AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EE8BC
 * Callers:
 *     ??$emplace@AAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAK$$QAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEADF (--$emplace@AAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCra.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PAX@2@PAU32@0@Z @ 0x101F0862 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
        int a1,
        int a2,
        _DWORD *a3,
        int *a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  int *v6; // edx
  int v7; // eax
  int v8; // ecx

  v4 = (_DWORD *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(
                   a1,
                   a2);
  v5 = v4;
  v6 = v4 + 3;
  v4[2] = *a3;
  v4[3] = 0;
  v4[4] = 0;
  if ( v4 + 3 != a4 )
  {
    v4[4] = a4[1];
    v7 = *a4;
    a4[1] = 0;
    v8 = *v6;
    *v6 = v7;
    *a4 = v8;
  }
  return v5;
}
