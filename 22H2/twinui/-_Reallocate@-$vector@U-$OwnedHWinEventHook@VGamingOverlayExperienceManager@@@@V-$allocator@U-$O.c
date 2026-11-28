/*
 * XREFs of ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x18024C030
 * Callers:
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x18024C688 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B9398 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017DFE4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Uninit_move@PEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@U1@@std@@YAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18023F114 (--$_Uninit_move@PEAU-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@PEAU1@V-$allocator@U.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x18024D2BC (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_18024D2BC.c)
 */

// Hidden C++ exception states: #wind=1
HWINEVENTHOOK *__fastcall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  HWINEVENTHOOK *v4; // rdi
  HWINEVENTHOOK *v5; // r12
  HWINEVENTHOOK *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rcx
  const char *v9; // r9
  HWINEVENTHOOK *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HWINEVENTHOOK *v12; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (HWINEVENTHOOK *)operator new(8 * a2), (v12 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>,OwnedHWinEventHook<GamingOverlayExperienceManager>>(
      *(HWINEVENTHOOK **)a1,
      *(HWINEVENTHOOK **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  v5 = *(HWINEVENTHOOK **)(a1 + 8);
  v6 = *(HWINEVENTHOOK **)a1;
  v7 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        if ( *v6 )
        {
          EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
          std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::erase(
            v8,
            v6);
          if ( !UnhookWinEvent(*v6) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x76,
              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v9);
          LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
        }
        ++v6;
      }
      while ( v6 != v5 );
      v6 = *(HWINEVENTHOOK **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v7];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
