/*
 * XREFs of ?_Check_size@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXXZ @ 0x10275E2E
 * Callers:
 *     ??$_Insert@AAU?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@1@@Z @ 0x10269F78 (--$_Insert@AAU-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$_List_unche.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXI@Z @ 0x100A7D22 (-_Init@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_.c)
 *     ?load_factor@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QBEMXZ @ 0x101F1F2C (-load_factor@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXXZ @ 0x10276539 (-_Reinsert@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uh.c)
 */

void __thiscall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Check_size(
        int this)
{
  int *v2; // ecx
  unsigned int v3; // eax
  double v4; // [esp+4h] [ebp-8h]

  v4 = *(float *)(this + 28);
  if ( std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::load_factor((unsigned int *)this) > v4 )
  {
    v3 = *(_DWORD *)(this + 24);
    if ( v3 >= 0x200 )
    {
      if ( v3 < 0x1FFFFFFF )
        v3 *= 2;
    }
    else
    {
      v3 *= 8;
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Init(
      v2,
      v3);
    std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Reinsert(this);
  }
}
