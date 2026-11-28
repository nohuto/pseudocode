/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@IABV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x100A34C0 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHM.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAEXI@Z @ 0x100A7D84 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAU.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A7F6B (-HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@V12@@2@ABQAUHWND__@@@Z @ 0x100BBF60 (-equal_range@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6 (-HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x100D6264 (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHW_ea_100D6264.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall CGlobalRudeWindowManager::OnShellHookMessage(CGlobalRudeWindowManager *this, unsigned int a2, HWND a3)
{
  RTL_SRWLOCK *v3; // ebx
  _DWORD ***v4; // ebx
  _DWORD *v5; // esi
  int v6; // ecx
  _DWORD *v7; // edi
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  _DWORD **v11; // eax
  _DWORD *v12; // esi
  char *v13; // ebx
  _DWORD *v14; // esi
  HWND v15; // ecx
  _DWORD *v16; // edi
  _DWORD *v17; // eax
  _DWORD *v18; // eax
  _DWORD *v19; // ecx
  _DWORD **v20; // eax
  _DWORD *v21; // esi
  int v23; // [esp-Ch] [ebp-64h]
  int v24; // [esp-Ch] [ebp-64h]
  _DWORD *v25; // [esp-4h] [ebp-5Ch]
  _DWORD *v26; // [esp-4h] [ebp-5Ch]
  int v27; // [esp+0h] [ebp-58h] BYREF
  _DWORD *v28; // [esp+10h] [ebp-48h] BYREF
  _DWORD *v29; // [esp+14h] [ebp-44h]
  _DWORD *v30; // [esp+18h] [ebp-40h] BYREF
  _DWORD *v31; // [esp+1Ch] [ebp-3Ch]
  _BYTE v32[4]; // [esp+20h] [ebp-38h] BYREF
  int v33; // [esp+24h] [ebp-34h] BYREF
  _BYTE v34[4]; // [esp+28h] [ebp-30h] BYREF
  _DWORD v35[2]; // [esp+2Ch] [ebp-2Ch] BYREF
  _DWORD **v36; // [esp+34h] [ebp-24h] BYREF
  PSRWLOCK v37; // [esp+38h] [ebp-20h] BYREF
  void (__stdcall *v38)(PSRWLOCK); // [esp+3Ch] [ebp-1Ch] BYREF
  HWND v39; // [esp+40h] [ebp-18h] BYREF
  int v40[2]; // [esp+44h] [ebp-14h] BYREF
  int v41; // [esp+54h] [ebp-4h]

  v40[1] = (int)&v27;
  v41 = 0;
  v37 = (PSRWLOCK)*((_DWORD *)this + 103);
  v3 = v37;
  AcquireSRWLockExclusive(v37);
  v35[1] = v3;
  LOBYTE(v41) = 1;
  if ( a2 == 16 )
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 48, 3, a3);
    goto LABEL_40;
  }
  if ( a2 == 2 )
  {
    v39 = a3;
    v4 = (_DWORD ***)((char *)this + 348);
    v38 = (void (__stdcall *)(PSRWLOCK))((char *)this - 48);
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
      &v30,
      &v39);
    v5 = v30;
    v6 = 0;
    v7 = v31;
    v8 = v30;
    while ( 1 )
    {
      v40[0] = v6;
      if ( v8 == v31 )
        break;
      v8 = (_DWORD *)*v8;
      ++v6;
    }
    v9 = *v4;
    v10 = **v4;
    if ( v30 == v10 && v31 == v9 )
    {
      *v9 = v9;
      (*v4)[1] = *v4;
      v11 = *v4;
      *((_DWORD *)this + 88) = 0;
      if ( v10 != v11 )
      {
        do
        {
          v12 = (_DWORD *)*v10;
          operator delete(v10);
          v11 = *v4;
          v10 = v12;
        }
        while ( v12 != *v4 );
      }
      if ( (unsigned int)((*((_DWORD *)this + 91) - *((_DWORD *)this + 89)) >> 2) < 0x10 )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>>>>::_Reallocate(
          (unsigned int *)this + 89,
          0x10u);
        v11 = *v4;
      }
      v36 = v11;
      v23 = *((_DWORD *)this + 89);
      *((_DWORD *)this + 90) = v23;
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
        (void **)this + 89,
        v35,
        v23,
        0x10u,
        (int *)&v36);
      *((_DWORD *)this + 92) = 7;
      *((_DWORD *)this + 93) = 8;
    }
    else
    {
      while ( v5 != v7 )
      {
        v25 = v5;
        v5 = (_DWORD *)*v5;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
          v34,
          v25);
      }
    }
    if ( v40[0] )
      goto LABEL_38;
    v13 = (char *)v38 + 428;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
      &v28,
      &v39);
    v14 = v28;
    v15 = 0;
    v16 = v29;
    v17 = v28;
    while ( 1 )
    {
      v39 = v15;
      if ( v17 == v29 )
        break;
      v17 = (_DWORD *)*v17;
      v15 = (HWND)((char *)v15 + 1);
    }
    v18 = *(_DWORD **)v13;
    v19 = **(_DWORD ***)v13;
    if ( v28 == v19 && v29 == v18 )
    {
      *v18 = v18;
      *(_DWORD *)(*(_DWORD *)v13 + 4) = *(_DWORD *)v13;
      v20 = *(_DWORD ***)v13;
      *((_DWORD *)v13 + 1) = 0;
      if ( v19 != v20 )
      {
        do
        {
          v21 = (_DWORD *)*v19;
          operator delete(v19);
          v20 = *(_DWORD ***)v13;
          v19 = v21;
        }
        while ( v21 != *(_DWORD **)v13 );
      }
      if ( (unsigned int)((*((_DWORD *)v13 + 4) - *((_DWORD *)v13 + 2)) >> 2) < 0x10 )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>>>>::_Reallocate(
          (unsigned int *)v13 + 2,
          0x10u);
        v20 = *(_DWORD ***)v13;
      }
      v40[0] = (int)v20;
      v24 = *((_DWORD *)v13 + 2);
      *((_DWORD *)v13 + 3) = v24;
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
        (void **)v13 + 2,
        &v33,
        v24,
        0x10u,
        v40);
      *((_DWORD *)v13 + 5) = 7;
      *((_DWORD *)v13 + 6) = 8;
    }
    else
    {
      while ( v14 != v16 )
      {
        v26 = v14;
        v14 = (_DWORD *)*v14;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
          v32,
          v26);
      }
    }
    if ( v39 )
LABEL_38:
      CGlobalRudeWindowManager::RecalculateRudeWindowState(v38, 2, a3);
    v3 = v37;
    goto LABEL_40;
  }
  if ( a2 > 0x35 )
  {
    if ( a2 == 54 )
    {
      CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 48), a3);
      goto LABEL_40;
    }
    if ( a2 != 32772 )
      goto LABEL_40;
LABEL_12:
    CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 48, 4, a3);
    goto LABEL_40;
  }
  switch ( a2 )
  {
    case 0x35u:
      CGlobalRudeWindowManager::HandleFullscreenEnter((RudeWindowWin32Functions **)this - 12, a3);
      break;
    case 1u:
      CGlobalRudeWindowManager::HandleWindowCreated((CGlobalRudeWindowManager *)((char *)this - 48), a3);
      break;
    case 4u:
      goto LABEL_12;
  }
LABEL_40:
  LOBYTE(v41) = 0;
  if ( v3 )
  {
    v37 = v3;
    v38 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
  }
  return 0;
}
