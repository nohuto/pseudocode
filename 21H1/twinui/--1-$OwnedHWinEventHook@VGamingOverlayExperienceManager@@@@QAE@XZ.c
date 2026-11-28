/*
 * XREFs of ??1?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@XZ @ 0x1026BC74
 * Callers:
 *     ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276296 (-_Reallocate@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$O.c)
 *     ?_Tidy@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXXZ @ 0x10276811 (-_Tidy@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$OwnedHW.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAEIABQAUHWINEVENTHOOK__@@@Z @ 0x10276E78 (-erase@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager_ea_10276E78.c)
 */

void __thiscall OwnedHWinEventHook<GamingOverlayExperienceManager>::~OwnedHWinEventHook<GamingOverlayExperienceManager>(
        HWINEVENTHOOK *this)
{
  void *v2; // [esp+0h] [ebp-20h]
  unsigned int v3; // [esp+4h] [ebp-1Ch]
  const char *v4; // [esp+8h] [ebp-18h]
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-14h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [esp+10h] [ebp-10h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( *this )
  {
    EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
    std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(this);
    if ( !UnhookWinEvent(*this) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v2,
        v3,
        v4);
    v6 = &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
    v5 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
}
