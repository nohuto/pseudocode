/*
 * XREFs of ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B
 * Callers:
 *     ?StaticWndProc@GamingOverlayExperienceManager@@CGJPAUHWND__@@IIJ@Z @ 0x10274FA0 (-StaticWndProc@GamingOverlayExperienceManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$_Insert@AAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@1@@Z @ 0x10269EA0 (--$_Insert@AAU-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$_List_u.c)
 *     ??$_Insert@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QA_K$$QAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x1026A049 (--$_Insert@_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$list@U-$pair@$$CB_KUTargetW.c)
 *     ??0?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@Z @ 0x1026B085 (--0-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QAE@PAUHWINEVENTHOOK__@@PAVGamingOver.c)
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPAXIPBD1ZZ @ 0x102712B8 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPAXIPBD1ZZ.c)
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276622 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 *     ?_Tidy@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXXZ @ 0x10276811 (-_Tidy@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$OwnedHW.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAEIAB_K@Z @ 0x10276F68 (-erase@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager_ea_10276F68.c)
 */

int __userpurge GamingOverlayExperienceManager::WndProc@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        UINT Msg,
        WPARAM hWnd,
        unsigned int a5,
        int a6)
{
  DWORD WindowThreadProcessId; // edi
  GUID *i; // esi
  HWINEVENTHOOK v9; // eax
  _DWORD *v10; // edi
  bool v11; // cl
  int v12; // eax
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  int v15; // esi
  _BYTE v16[12]; // [esp-4h] [ebp-B0h]
  const char *v17; // [esp+8h] [ebp-A4h]
  char v18[8]; // [esp+10h] [ebp-9Ch] BYREF
  _DWORD v19[3]; // [esp+18h] [ebp-94h] BYREF
  bool v20; // [esp+24h] [ebp-88h]
  _DWORD v21[2]; // [esp+28h] [ebp-84h] BYREF
  _DWORD v22[2]; // [esp+30h] [ebp-7Ch] BYREF
  int v23; // [esp+38h] [ebp-74h]
  DWORD v24; // [esp+3Ch] [ebp-70h]
  HWINEVENTHOOK v25; // [esp+40h] [ebp-6Ch]
  int v26; // [esp+44h] [ebp-68h]
  HWND v27; // [esp+48h] [ebp-64h]
  DWORD dwProcessId; // [esp+4Ch] [ebp-60h] BYREF
  int v29; // [esp+50h] [ebp-5Ch] BYREF
  _DWORD *v30; // [esp+54h] [ebp-58h]
  _DWORD *v31; // [esp+58h] [ebp-54h]
  WINDOWPLACEMENT wndpl; // [esp+5Ch] [ebp-50h] BYREF
  tagRECT Rect; // [esp+88h] [ebp-24h] BYREF
  int v34; // [esp+A8h] [ebp-4h]
  void *retaddr; // [esp+B0h] [ebp+4h]

  v27 = a1;
  v26 = a2;
  v23 = hWnd;
  if ( Msg == 1025 )
  {
    dwProcessId = 0;
    WindowThreadProcessId = GetWindowThreadProcessId((HWND)hWnd, &dwProcessId);
    v24 = WindowThreadProcessId;
    if ( WindowThreadProcessId )
    {
      v34 = 1;
      v29 = 0;
      v30 = 0;
      v31 = 0;
      for ( i = (GUID *)dword_10083370; i != &_GUID_f452d23c_bf05_5f3e_88e7_d17a6716b911; i = (GUID *)((char *)i + 4) )
      {
        v9 = SetWinEventHook(
               i->Data1,
               i->Data1,
               0,
               GamingOverlayExperienceManager::StaticWinEventProc,
               dwProcessId,
               WindowThreadProcessId,
               0);
        v25 = v9;
        if ( v9 )
        {
          v10 = v30;
          if ( v30 == v31 )
          {
            std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reserve(retaddr);
            v10 = v30;
            v9 = v25;
          }
          OwnedHWinEventHook<GamingOverlayExperienceManager>::OwnedHWinEventHook<GamingOverlayExperienceManager>(
            v10,
            (int)v9,
            v26);
          v30 = v10 + 1;
          WindowThreadProcessId = v24;
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            *(void **)&v16[4],
            *(unsigned int *)&v16[8],
            v17);
        }
      }
      *(_DWORD *)v16 = 44;
      memset(&wndpl, 0, *(size_t *)v16);
      wndpl.length = 44;
      GetWindowPlacement(v27, &wndpl);
      memset(&Rect, 0, sizeof(Rect));
      if ( !GetWindowRect(v27, &Rect) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          *(void **)&v16[4],
          *(unsigned int *)&v16[8],
          v17);
      v11 = wndpl.rcNormalPosition.left == Rect.left
         && wndpl.rcNormalPosition.top == Rect.top
         && wndpl.rcNormalPosition.right == Rect.right
         && wndpl.rcNormalPosition.bottom == Rect.bottom;
      v21[1] = 0;
      v21[0] = v23;
      v12 = v29;
      v29 = 0;
      v19[0] = v12;
      v13 = v30;
      v30 = 0;
      v19[1] = v13;
      v14 = v31;
      v31 = 0;
      v19[2] = v14;
      v20 = v11;
      v15 = v26;
      LOBYTE(v34) = 2;
      std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Insert<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
        (_DWORD *)(v26 + 188),
        **(_DWORD **)(v26 + 188),
        v21,
        (int)v19);
      std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Insert<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>(
        (int *)(v15 + 188),
        (int)v18,
        (_DWORD *)(**(_DWORD **)(v15 + 188) + 8),
        **(_DWORD **)(v15 + 188));
      std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy((GamingOverlayExperienceManager::TargetWindowContext *)v19);
      std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy((GamingOverlayExperienceManager::TargetWindowContext *)&v29);
      return 0;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80070057,
      *(unsigned int *)&v16[4],
      *(const char **)&v16[8],
      (int)v17);
    return DefWindowProcW(v27, Msg, hWnd, *(LPARAM *)&v16[4]);
  }
  if ( Msg != 1026 )
    return DefWindowProcW(v27, Msg, hWnd, *(LPARAM *)&v16[4]);
  v22[1] = 0;
  v22[0] = hWnd;
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::erase(v22);
  return 0;
}
