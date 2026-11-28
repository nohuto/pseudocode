/*
 * XREFs of ??0?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@Z @ 0x1026B085
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B (-WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$_Insert@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@Z @ 0x10269E58 (--$_Insert@AAPAUHWINEVENTHOOK__@@AAPAVGamingOverlayExperienceManager@@@-$list@U-$pair@QAUHWINEVE.c)
 *     ??$_Insert@AAU?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@1@@Z @ 0x10269F78 (--$_Insert@AAU-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$_List_unche.c)
 */

_DWORD *__thiscall OwnedHWinEventHook<GamingOverlayExperienceManager>::OwnedHWinEventHook<GamingOverlayExperienceManager>(
        _DWORD *this,
        int a2,
        int a3)
{
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+10h] [ebp-18h] BYREF
  _BYTE v6[4]; // [esp+14h] [ebp-14h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  v5 = (void (__stdcall *)(LPCRITICAL_SECTION))&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
  v8 = 0;
  *this = a2;
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::_Insert<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
    *(_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
    &a2,
    &a3);
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Insert<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>>(
    &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
    (int)v6,
    (_DWORD *)(*(_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners + 8),
    *(_DWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners);
  v8 = -1;
  v7 = &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
  v5 = LeaveCriticalSection;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v7);
  return this;
}
