/*
 * XREFs of _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_55da0389a099c54ae9e23ebc022b50b2_@@@EnumWindowsHelpers@@YGHPAUHWND__@@J@Z @ 0x100D2F20 (--$LambdaEnumWindowsProc@V_lambda_55da0389a099c54ae9e23ebc022b50b2_@@@EnumWindowsHelpers@@YGHPAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x100A7512 (-IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?IsAppWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BA220 (-IsAppWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BDB70 (-IsWindowCloaked@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsWindowMinimized@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3170 (-IsWindowMinimized@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3190 (-IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___ @ 0x100D325F (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb.c)
 *     ??A?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAEAAUMonitorRudeWindowData@CGlobalRudeWindowManager@@ABQAUHMONITOR__@@@Z @ 0x100D3509 (--A-$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PAUHM.c)
 *     ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3600 (-IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x100D5A49 (-lower_bound@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 */

char __thiscall lambda_55da0389a099c54ae9e23ebc022b50b2_::operator()(int *this, HWND hWnd)
{
  int v3; // ecx
  BOOL (__stdcall *v4)(RudeWindowWin32Functions *, HWND); // esi
  int v5; // eax
  HWND v7; // edx
  int v8; // eax
  int v9; // ebx
  void *v10; // ecx
  bool (__thiscall *v11)(void *, RudeWindowWin32Functions *, HWND); // esi
  char IsWindowCloaked; // al
  char v13; // bl
  bool (__stdcall *v14)(RudeWindowWin32Functions *__hidden, HWND); // esi
  char v15; // al
  bool (__stdcall *v16)(RudeWindowWin32Functions *__hidden, HWND); // esi
  char v17; // al
  int v18; // ebx
  _DWORD *v19; // esi
  bool (__stdcall *v20)(RudeWindowWin32Functions *, HWND); // esi
  char IsAppWindow; // al
  bool (__stdcall *v22)(RudeWindowWin32Functions *__hidden, HWND); // esi
  char v23; // al
  int (__thiscall *v24)(_DWORD, _DWORD, HWND, _DWORD); // ecx
  int v25; // eax
  _DWORD *v26; // eax
  _DWORD *v27; // ebx
  unsigned __int8 (__thiscall *v28)(_DWORD, _DWORD, HWND, _DWORD); // ecx
  RudeWindowWin32Functions *v29; // [esp-14h] [ebp-58h]
  RudeWindowWin32Functions *v30; // [esp-14h] [ebp-58h]
  RudeWindowWin32Functions *v31; // [esp-14h] [ebp-58h]
  RudeWindowWin32Functions *v32; // [esp-14h] [ebp-58h]
  int v33[4]; // [esp+10h] [ebp-34h] BYREF
  int v34; // [esp+20h] [ebp-24h] BYREF
  int v35; // [esp+24h] [ebp-20h] BYREF
  char v36[4]; // [esp+28h] [ebp-1Ch] BYREF
  void *v37; // [esp+2Ch] [ebp-18h]
  unsigned int v38[4]; // [esp+30h] [ebp-14h] BYREF
  int v39; // [esp+40h] [ebp-4h]

  v33[3] = (int)this;
  v39 = 0;
  v3 = *(_DWORD *)(*this + 468);
  v4 = *(BOOL (__stdcall **)(RudeWindowWin32Functions *, HWND))(*(_DWORD *)v3 + 40);
  if ( v4 == RudeWindowWin32Functions::IsWindowVisible )
    v5 = IsWindowVisible(hWnd);
  else
    v5 = ((int (__thiscall *)(BOOL (__stdcall *)(RudeWindowWin32Functions *, HWND), int, HWND))v4)(v4, v3, hWnd);
  if ( !v5 )
    return 1;
  v7 = hWnd;
  v37 = hWnd;
  *(_DWORD *)v36 = *this;
  v8 = *(_DWORD *)v36;
  v38[0] = 0;
  LOBYTE(v39) = 1;
  v9 = *(_DWORD *)(*(_DWORD *)v36 + 472);
  if ( !v9 )
    goto LABEL_8;
  if ( (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 24))(*(_DWORD *)(*(_DWORD *)v9 + 24)) >= 0 )
  {
    v37 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v38[0] + 44))(*(_DWORD *)(*(_DWORD *)v38[0] + 44));
    if ( (int)v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v37,
        v38[0],
        v36,
        v9);
    }
    else if ( !*(_DWORD *)v36 )
    {
      v13 = 1;
LABEL_30:
      LOBYTE(v39) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v38);
      goto LABEL_11;
    }
    v13 = 0;
    goto LABEL_30;
  }
  v7 = (HWND)v37;
  v8 = *(_DWORD *)v36;
LABEL_8:
  v10 = *(void **)(v8 + 468);
  v11 = *(bool (__thiscall **)(void *, RudeWindowWin32Functions *, HWND))(*(_DWORD *)v10 + 36);
  if ( v11 == RudeWindowWin32Functions::IsWindowCloaked )
    IsWindowCloaked = RudeWindowWin32Functions::IsWindowCloaked(v10, (RudeWindowWin32Functions *)v10, v7);
  else
    IsWindowCloaked = v11(v11, (RudeWindowWin32Functions *)v10, v7);
  v13 = IsWindowCloaked;
  LOBYTE(v39) = 0;
LABEL_11:
  if ( !v13 )
  {
    v14 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(**(_DWORD **)(*this + 468) + 68);
    v29 = *(RudeWindowWin32Functions **)(*this + 468);
    v15 = v14 == RudeWindowWin32Functions::IsWindowMinimized
        ? RudeWindowWin32Functions::IsWindowMinimized(v29, hWnd)
        : ((int (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND), RudeWindowWin32Functions *, HWND))v14)(
            v14,
            v29,
            hWnd);
    if ( !v15 )
    {
      v16 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(**(_DWORD **)(*this + 468) + 84);
      v30 = *(RudeWindowWin32Functions **)(*this + 468);
      v17 = v16 == RudeWindowWin32Functions::IsHolographic
          ? RudeWindowWin32Functions::IsHolographic(v30, hWnd)
          : ((int (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND), RudeWindowWin32Functions *, HWND))v16)(
              v16,
              v30,
              hWnd);
      if ( !v17 && !CGlobalRudeWindowManager::IsUsingPositioner((_DWORD *)*this, (int)hWnd, 6) )
      {
        v18 = *this;
        v19 = (_DWORD *)(*this + 396);
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
          &v35,
          &hWnd);
        if ( v35 != *v19 )
        {
          v33[0] = this[1];
          v33[1] = (int)&hWnd;
          v33[2] = v18;
          CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_b4f54b4f52673d7d966551efceb94c15___(
            this[2],
            hWnd,
            *(_DWORD *)this[3],
            (int)v33);
LABEL_33:
          v39 = -1;
          return 1;
        }
        v20 = *(bool (__stdcall **)(RudeWindowWin32Functions *, HWND))(**(_DWORD **)(v18 + 468) + 32);
        v31 = *(RudeWindowWin32Functions **)(v18 + 468);
        if ( v20 == RudeWindowWin32Functions::IsAppWindow )
          IsAppWindow = RudeWindowWin32Functions::IsAppWindow(v31, hWnd);
        else
          IsAppWindow = ((int (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *, HWND), RudeWindowWin32Functions *, HWND))v20)(
                          v20,
                          v31,
                          hWnd);
        if ( IsAppWindow )
        {
          v22 = *(bool (__stdcall **)(RudeWindowWin32Functions *__hidden, HWND))(**(_DWORD **)(*this + 468) + 72);
          v32 = *(RudeWindowWin32Functions **)(*this + 468);
          v23 = v22 == RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop
              ? RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(v32, hWnd)
              : ((int (__thiscall *)(bool (__stdcall *)(RudeWindowWin32Functions *__hidden, HWND), RudeWindowWin32Functions *, HWND))v22)(
                  v22,
                  v32,
                  hWnd);
          if ( !v23 )
          {
            v24 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, _DWORD))(**(_DWORD **)(*this + 468) + 56);
            v25 = v24(v24, *(_DWORD *)(*this + 468), hWnd, 0);
            v34 = v25;
            if ( v25 )
            {
              v26 = (_DWORD *)std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](&v34);
              v27 = v26;
              if ( v26[2] )
                return 1;
              if ( *v26 )
              {
                v28 = *(unsigned __int8 (__thiscall **)(_DWORD, _DWORD, HWND, _DWORD))(**(_DWORD **)(*this + 468) + 16);
                if ( !v28(v28, *(_DWORD *)(*this + 468), hWnd, *v26) )
                  v27[2] = 2;
              }
              else
              {
                *v26 = hWnd;
              }
            }
            goto LABEL_33;
          }
        }
      }
    }
  }
  return 1;
}
