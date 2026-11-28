/*
 * XREFs of ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXXZ @ 0x101F1CBF
 * Callers:
 *     ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAE@XZ @ 0x101EED87 (--1-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ??1?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAE@XZ @ 0x101EEDB9 (--1-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBKV-$s.c)
 *     ??1ComponentUIPlugin@@UAE@XZ @ 0x101EEE20 (--1ComponentUIPlugin@@UAE@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x101F1DB8 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

void __thiscall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(_DWORD *this)
{
  _DWORD *v2; // esi
  std::_Ref_count_base *v3; // ecx
  _DWORD *v4; // ebx

  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v2 != (_DWORD *)*this )
  {
    do
    {
      v3 = (std::_Ref_count_base *)v2[4];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}
