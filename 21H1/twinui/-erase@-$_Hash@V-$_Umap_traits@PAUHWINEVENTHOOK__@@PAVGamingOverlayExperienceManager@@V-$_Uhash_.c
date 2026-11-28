/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@0@Z @ 0x10276E15
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAEIABQAUHWINEVENTHOOK__@@@Z @ 0x10276E78 (-erase@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager_ea_10276E78.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x100A1972 (-clear@-$list@U-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$allocator@.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXI@Z @ 0x100A7D22 (-_Init@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@Z @ 0x10267BE8 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@_ea_10267BE8.c)
 */

int **__stdcall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
        int **a1,
        int *a2,
        int *a3)
{
  int *v3; // eax
  int **result; // eax
  int v5; // [esp+4h] [ebp-4h] BYREF
  int v6; // [esp+14h] [ebp+Ch]

  v3 = a2;
  if ( a2 == *(int **)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners
    && a3 == (int *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners )
  {
    std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear();
    std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Init(
      &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
      8);
    result = a1;
    *a1 = *(int **)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  }
  else
  {
    while ( v3 != a3 )
    {
      v6 = *v3;
      std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
        (int **)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
        &v5,
        v3);
      v3 = (int *)v6;
    }
    *a1 = v3;
    return a1;
  }
  return result;
}
