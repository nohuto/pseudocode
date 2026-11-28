/*
 * XREFs of ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x10276C7D
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE@XZ @ 0x1026BF39 (--1-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_comp.c)
 *     ??1?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAE@XZ @ 0x1026BFC9 (--1-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$allocator@.c)
 *     ??1GamingOverlayExperienceManager@@EAE@XZ @ 0x1026C213 (--1GamingOverlayExperienceManager@@EAE@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@0@Z @ 0x10276EB1 (-erase@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXXZ @ 0x10276811 (-_Tidy@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$OwnedHW.c)
 */

void __thiscall std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(
        void ***this)
{
  HWINEVENTHOOK **v2; // ebx
  HWINEVENTHOOK *v3; // esi

  v2 = (HWINEVENTHOOK **)**this;
  **this = *this;
  (*this)[1] = *this;
  this[1] = 0;
  if ( v2 != (HWINEVENTHOOK **)*this )
  {
    do
    {
      v3 = *v2;
      std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy(v2 + 4);
      operator delete(v2);
      v2 = (HWINEVENTHOOK **)v3;
    }
    while ( v3 != (HWINEVENTHOOK *)*this );
  }
}
