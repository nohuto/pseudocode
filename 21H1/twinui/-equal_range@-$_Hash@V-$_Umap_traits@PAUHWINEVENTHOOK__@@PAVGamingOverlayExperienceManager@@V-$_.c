/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@V12@@2@ABQAUHWINEVENTHOOK__@@@Z @ 0x10276CE4
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAEIABQAUHWINEVENTHOOK__@@@Z @ 0x10276E78 (-erase@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager_ea_10276E78.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IBEIABQAUHWINEVENTHOOK__@@@Z @ 0x101F0A9A (-_Hashval@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uha.c)
 */

_DWORD *__stdcall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::equal_range(
        _DWORD *a1,
        int *a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // esi
  int v4; // ebx
  int v5; // edi
  _DWORD *result; // eax
  int v7; // ecx
  _DWORD *v8; // [esp+Ch] [ebp-Ch] BYREF
  _DWORD *v9; // [esp+10h] [ebp-8h]
  unsigned int v10; // [esp+14h] [ebp-4h] BYREF

  v2 = std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hashval(
         &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
         (int)a2);
  v10 = v2;
  v3 = *(_DWORD **)(dword_1043C2A0 + 8 * v2);
  while ( 1 )
  {
    v9 = v3;
    if ( v3 == (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                            &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
                            &v8,
                            v2) )
      break;
    v4 = *a2;
    if ( v3[2] == *a2 )
    {
      v8 = v3;
      v5 = v10;
      while ( v3 != (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                                 &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
                                 &v10,
                                 v5)
           && v4 == v3[2] )
        v3 = (_DWORD *)*v3;
      if ( v9 != v3 )
      {
        result = a1;
        *a1 = v8;
        a1[1] = v3;
        return result;
      }
      break;
    }
    v3 = (_DWORD *)*v3;
    v2 = v10;
  }
  result = a1;
  v7 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *a1 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  a1[1] = v7;
  return result;
}
