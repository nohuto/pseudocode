/*
 * XREFs of _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_3e05b711d0f7a4ffc813b3209c0926fb_@@@EnumWindowsHelpers@@YGHPAUHWND__@@J@Z @ 0x101127C0 (--$LambdaEnumWindowsProc@V_lambda_3e05b711d0f7a4ffc813b3209c0926fb_@@@EnumWindowsHelpers@@YGHPAU.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100A7480 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x100A7512 (-IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z @ 0x100BDBA0 (-IsWindowVisible@RudeWindowWin32Functions@@UAGHPAUHWND__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Insert@ABQAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@_N@1@ABQAUHWND__@@U_Nil@1@@Z @ 0x100D62F8 (--$_Insert@ABQAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z @ 0x100E4580 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UAG_NPAUHWND__@@PAUtagRECT@@@Z.c)
 *     std::_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___ @ 0x1011289E (std--_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 */

char __thiscall lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator()(RECT ***this, HWND hWnd)
{
  RECT **v3; // eax
  RudeWindowWin32Functions *v4; // ecx
  BOOL (__stdcall *v5)(RudeWindowWin32Functions *, HWND); // ebx
  int IsWindowVisible; // eax
  char (__stdcall *v8)(RudeWindowWin32Functions *, HWND, LPRECT); // ebx
  char v9; // al
  RudeWindowWin32Functions *v10; // ecx
  bool (*v11)(RudeWindowWin32Functions *__hidden, HWND); // ebx
  char v12; // al
  RudeWindowWin32Functions *v13; // [esp-Ch] [ebp-50h]
  _BYTE v14[8]; // [esp+10h] [ebp-34h] BYREF
  RECT ***v15; // [esp+18h] [ebp-2Ch]
  HWND v16; // [esp+1Ch] [ebp-28h] BYREF
  tagRECT Rect; // [esp+20h] [ebp-24h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v18 = 0;
  v3 = *this;
  v15 = this;
  v4 = (RudeWindowWin32Functions *)v3[117];
  v16 = hWnd;
  v5 = *(BOOL (__stdcall **)(RudeWindowWin32Functions *, HWND))(*(_DWORD *)v4 + 40);
  if ( v5 == RudeWindowWin32Functions::IsWindowVisible )
    IsWindowVisible = RudeWindowWin32Functions::IsWindowVisible(v4, hWnd);
  else
    IsWindowVisible = ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v5)(
                        *(_DWORD *)(*(_DWORD *)v4 + 40),
                        v4,
                        hWnd);
  if ( IsWindowVisible )
  {
    v8 = *(char (__stdcall **)(RudeWindowWin32Functions *, HWND, LPRECT))((*this)[117]->left + 48);
    v13 = (RudeWindowWin32Functions *)(*this)[117];
    v9 = v8 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck
       ? RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v13, hWnd, &Rect)
       : ((int (__thiscall *)(char (__stdcall *)(RudeWindowWin32Functions *, HWND, LPRECT), RudeWindowWin32Functions *, HWND, tagRECT *))v8)(
           v8,
           v13,
           hWnd,
           &Rect);
    if ( v9 )
    {
      v10 = (RudeWindowWin32Functions *)(*this)[117];
      v11 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_DWORD *)v10 + 12);
      v12 = v11 == RudeWindowWin32Functions::IsValidDesktopFullscreenWindow
          ? RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v10, hWnd)
          : ((int (__thiscall *)(_DWORD, RudeWindowWin32Functions *, HWND))v11)(
              *(_DWORD *)(*(_DWORD *)v10 + 12),
              v10,
              hWnd);
      if ( (v12 || CGlobalRudeWindowManager::IsUsingPositioner(*this, (int)hWnd, 3))
        && (RECT *)std::_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___(*this[1], (char)&Rect) != this[1][1] )
      {
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
          (int **)*this + 99,
          (int)v14,
          &v16,
          (unsigned __int8)byte_10440ADF);
      }
    }
  }
  return 1;
}
