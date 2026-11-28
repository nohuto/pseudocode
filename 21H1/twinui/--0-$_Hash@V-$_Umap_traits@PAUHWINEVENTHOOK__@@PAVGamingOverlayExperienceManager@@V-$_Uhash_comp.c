/*
 * XREFs of ??0?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE@ABV?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@1@ABV?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@1@@Z @ 0x100A7CC0
 * Callers:
 *     ??0?$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@@std@@QAE@XZ @ 0x100A7CA8 (--0-$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U-$hash@PAUHWINEVENTHO.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAEXI@Z @ 0x100A7D22 (-_Init@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@@std@@QAEPAU?$_List_node@UViewHWNDPair@@PAX@2@PAU32@0@Z @ 0x100AC79F (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__stdcall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>(
        int a1,
        int a2)
{
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = 0;
  dword_1043C29C = 0;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = std::_List_alloc<0,std::_List_base_types<ViewHWNDPair>>::_Buynode0(
                                                                            0,
                                                                            0);
  dword_1043C2A0 = 0;
  dword_1043C2A4 = 0;
  dword_1043C2A8 = 0;
  flt_1043C2B4 = 1.0;
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Init(8);
  return &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
}
