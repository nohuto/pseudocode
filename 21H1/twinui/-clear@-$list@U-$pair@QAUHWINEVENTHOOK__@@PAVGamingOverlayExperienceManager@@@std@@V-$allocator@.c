/*
 * XREFs of ?clear@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x100A1972
 * Callers:
 *     ??1?$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@@std@@QAE@XZ @ 0x10125A49 (--1-$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U-$hash@PAUHWINEVENTHO.c)
 *     ??1?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAE@XZ @ 0x1026BFDE (--1-$list@U-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$allocator@U-$p.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@0@Z @ 0x10276E15 (-erase@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uhash_.c)
 * Callees:
 *     <none>
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear()
{
  _DWORD *v0; // ecx
  _DWORD *v1; // esi

  v0 = *(_DWORD **)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_DWORD *)(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners + 4) = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  dword_1043C29C = 0;
  if ( v0 != (_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners )
  {
    do
    {
      v1 = (_DWORD *)*v0;
      operator delete(v0);
      v0 = v1;
    }
    while ( v1 != (_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners );
  }
}
