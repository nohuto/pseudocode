/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IAEXXZ @ 0x101F1BD0
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IAEXXZ @ 0x101F093E (-_Check_size@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 * Callees:
 *     ??$_Insert@AAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@1@@Z @ 0x101EE990 (--$_Insert@AAU-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$_List_unchecked_iterator.c)
 */

int **__thiscall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Reinsert(
        int *this)
{
  int **result; // eax
  int *v3; // ebx
  int *v4; // esi
  _BYTE v5[8]; // [esp+4h] [ebp-8h] BYREF

  result = (int **)*this;
  if ( *result != (int *)result )
  {
    v3 = result[1];
    do
    {
      v4 = *(int **)*this;
      result = (int **)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Insert<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>>>(
                         this,
                         (int)v5,
                         v4 + 2,
                         v4);
    }
    while ( v4 != v3 );
  }
  return result;
}
