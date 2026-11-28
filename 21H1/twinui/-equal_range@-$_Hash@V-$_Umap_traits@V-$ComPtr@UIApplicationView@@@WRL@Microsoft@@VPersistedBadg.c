/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@V12@@2@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1024007E
 * Callers:
 *     ?ViewDestroyed@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@@Z @ 0x1023FDE0 (-ViewDestroyed@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IBEIABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1023FF0A (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 */

int *__thiscall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::equal_range(
        int *this,
        int *a2,
        int *a3)
{
  unsigned int v4; // eax
  int v5; // esi
  _DWORD *v6; // esi
  int **v7; // ecx
  int **v8; // edx
  int **v9; // edx
  int *result; // eax
  int v11; // ecx
  int v12; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v13; // [esp+10h] [ebp-Ch] BYREF
  _DWORD *v14; // [esp+14h] [ebp-8h]
  unsigned int v15; // [esp+18h] [ebp-4h]

  v4 = std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Hashval(
         this,
         a3);
  v5 = this[2];
  v15 = v4;
  v6 = *(_DWORD **)(v5 + 8 * v4);
  while ( 1 )
  {
    v14 = v6;
    if ( v6 == (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                            this,
                            &v13,
                            v4) )
      break;
    v7 = (int **)v6[2];
    v8 = (int **)*a3;
    if ( !v7 && !v8 || SHIsSameObject(v7, v8) )
    {
      v13 = v6;
      while ( v6 != (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                                 this,
                                 &v12,
                                 v15) )
      {
        v9 = (int **)v6[2];
        if ( (*a3 || v9) && !SHIsSameObject((int **)*a3, v9) )
          break;
        v6 = (_DWORD *)*v6;
      }
      if ( v14 != v6 )
      {
        result = a2;
        *a2 = (int)v13;
        a2[1] = (int)v6;
        return result;
      }
      break;
    }
    v6 = (_DWORD *)*v6;
    v4 = v15;
  }
  result = a2;
  v11 = *this;
  *a2 = *this;
  a2[1] = v11;
  return result;
}
