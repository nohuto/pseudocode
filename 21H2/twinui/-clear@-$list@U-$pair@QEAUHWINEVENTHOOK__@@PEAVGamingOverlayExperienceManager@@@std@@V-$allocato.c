/*
 * XREFs of ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x1800192DC
 * Callers:
 *     ??1?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x1800B7D9C (--1-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x180242990 (--1-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x18024F20C (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_18024F20C.c)
 * Callees:
 *     <none>
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = *(_QWORD **)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_QWORD *)(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners + 8) = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  qword_1805C4168 = 0LL;
  if ( v0 != (_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      operator delete(v0);
      v0 = v1;
    }
    while ( v1 != (_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners );
  }
}
