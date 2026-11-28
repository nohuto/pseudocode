/*
 * XREFs of ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceManager@@PAUHWINEVENTHOOK__@@@Z @ 0x1026FAD4
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10274F70 (-StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@ABQAUHWINEVENTHOOK__@@@Z @ 0x102779D4 (-lower_bound@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_.c)
 */

HANDLE __thiscall OwnedHWinEventHook<GamingOverlayExperienceManager>::GetOwner(void *this)
{
  HANDLE OwningThread; // esi
  _RTL_CRITICAL_SECTION *v3; // [esp+14h] [ebp-18h] BYREF
  _DWORD v4[4]; // [esp+18h] [ebp-14h] BYREF
  int v5; // [esp+28h] [ebp-4h]

  v4[0] = this;
  EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  v5 = 1;
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::lower_bound(
    &v3,
    v4);
  if ( v3 == (_RTL_CRITICAL_SECTION *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners )
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  OwningThread = v3->OwningThread;
  v5 = -1;
  v3 = &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
  v4[0] = LeaveCriticalSection;
  wistd::invoke<int (__stdcall *)(void *),void * &>(v4, &v3);
  return OwningThread;
}
