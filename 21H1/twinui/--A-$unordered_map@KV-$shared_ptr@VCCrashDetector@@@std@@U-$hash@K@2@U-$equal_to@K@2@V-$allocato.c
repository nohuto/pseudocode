/*
 * XREFs of ??A?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEAAV?$shared_ptr@VCCrashDetector@@@1@ABK@Z @ 0x101EEF58
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x101EEB2B (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@ABK@Z @ 0x101F1F66 (-lower_bound@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@.c)
 */

int __thiscall std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>::operator[](int *this, _DWORD *a2)
{
  int v3; // esi
  _DWORD v5[2]; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v6; // [esp+18h] [ebp-20h]
  _BYTE v7[8]; // [esp+1Ch] [ebp-1Ch] BYREF
  int v8; // [esp+24h] [ebp-14h]
  _DWORD v9[3]; // [esp+28h] [ebp-10h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::lower_bound(
    v9,
    a2);
  v3 = v9[0];
  if ( v9[0] == *this )
  {
    v10 = 0;
    v5[0] = *a2;
    v6 = 0;
    v9[0] = 0;
    v5[1] = 0;
    v8 = 0;
    LOBYTE(v10) = 1;
    v3 = *(_DWORD *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::insert<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
                      this,
                      (int)v7,
                      v5);
    LOBYTE(v10) = 0;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  return v3 + 12;
}
