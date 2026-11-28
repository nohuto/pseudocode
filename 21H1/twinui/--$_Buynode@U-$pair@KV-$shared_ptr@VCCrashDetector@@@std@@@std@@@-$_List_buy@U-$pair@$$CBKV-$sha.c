/*
 * XREFs of ??$_Buynode@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PAX@1@PAU21@0$$QAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x101EE94A
 * Callers:
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x101EEB2B (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PAX@2@PAU32@0@Z @ 0x101F0862 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
        int a1,
        int a2,
        _DWORD *a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  int *v5; // esi
  int *v6; // edx
  int v7; // eax
  int v8; // ecx

  v3 = (_DWORD *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(
                   a1,
                   a2);
  v4 = v3;
  v5 = a3 + 1;
  v3[2] = *a3;
  v6 = v3 + 3;
  v3[3] = 0;
  v3[4] = 0;
  if ( v3 + 3 != a3 + 1 )
  {
    v3[4] = a3[2];
    v7 = *v5;
    a3[2] = 0;
    v8 = *v6;
    *v6 = v7;
    *v5 = v8;
  }
  return v4;
}
