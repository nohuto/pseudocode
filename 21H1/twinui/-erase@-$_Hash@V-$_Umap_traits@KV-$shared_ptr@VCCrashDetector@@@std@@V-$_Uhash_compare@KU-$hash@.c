/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x101F1DB8
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IAEXI@Z @ 0x101F0AE9 (-_Init@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosit.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXXZ @ 0x101F1CBF (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x101F1E14 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compa_ea_101F1E14.c)
 */

_DWORD *__thiscall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        int *this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v4; // eax
  _DWORD *v6; // ecx
  _DWORD *result; // eax
  _BYTE v8[4]; // [esp+8h] [ebp-4h] BYREF
  _DWORD *v9; // [esp+18h] [ebp+Ch]

  v4 = a3;
  v6 = (_DWORD *)*this;
  if ( a3 == (_DWORD *)*v6 && a4 == v6 )
  {
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(this);
    std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Init(
      this,
      8);
    result = a2;
    *a2 = *(_DWORD *)*this;
  }
  else
  {
    while ( v4 != a4 )
    {
      v9 = (_DWORD *)*v4;
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        v8,
        v4);
      v4 = v9;
    }
    *a2 = v4;
    return a2;
  }
  return result;
}
