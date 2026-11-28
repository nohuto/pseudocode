/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@2@ABQAUHWINEVENTHOOK__@@@Z @ 0x102779D4
 * Callers:
 *     ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceManager@@PAUHWINEVENTHOOK__@@@Z @ 0x1026FAD4 (-GetOwner@-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceMa.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IBEIABQAUHWINEVENTHOOK__@@@Z @ 0x101F0A9A (-_Hashval@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uha.c)
 */

_DWORD *__stdcall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::lower_bound(
        _DWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *i; // esi
  _DWORD *result; // eax
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hashval(
         &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
         (int)a2);
  for ( i = *(_DWORD **)(dword_1043C2A0 + 8 * v2);
        i != (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                          &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
                          &v5,
                          v2);
        i = (_DWORD *)*i )
  {
    if ( i[2] == *a2 )
    {
      result = a1;
      *a1 = i;
      return result;
    }
  }
  result = a1;
  *a1 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  return result;
}
