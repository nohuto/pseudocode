/*
 * XREFs of _PifPropGetPages@12 @ 0x69A1716A
 * Callers:
 *     _PIF_AddPages@12 @ 0x69A1AE30 (_PIF_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumPropertySheets@16 @ 0x69A16F8E (_EnumPropertySheets@16.c)
 *     _FreePropertySheets@8 @ 0x69A17030 (_FreePropertySheets@8.c)
 *     _InitRealModeFlag@4 @ 0x69A1708E (_InitRealModeFlag@4.c)
 *     _IsWinExe@4 @ 0x69A170E8 (_IsWinExe@4.c)
 *     _LoadPropertySheets@8 @ 0x69A1710E (_LoadPropertySheets@8.c)
 *     _PifPropPageRelease@12 @ 0x69A172C0 (_PifPropPageRelease@12.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 */

int __fastcall PifPropGetPages(int a1, int (__thiscall *a2)(_DWORD, HPROPSHEETPAGE, unsigned int), unsigned int a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // edi
  BOOL v8; // ebx
  void *v9; // ecx
  HPROPSHEETPAGE v10; // eax
  _DWORD *v11; // [esp+10h] [ebp-250h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+18h] [ebp-248h] BYREF

  if ( DragQueryFileAorW(a1, -1, 0, 0, 0, 0) == 1 )
  {
    DragQueryFileAorW(a1, 0, &constPropSheetPagePointer.hbmHeader, 260, 0, 0);
    if ( (GetFileAttributesW((LPCWSTR)&constPropSheetPagePointer.hbmHeader) & 0x1000) != 0 )
      return 0;
    if ( !IsWinExe((DWORD)&constPropSheetPagePointer.hbmHeader) )
    {
      v5 = PifMgr_OpenProperties((PCWSTR)&constPropSheetPagePointer.hbmHeader, 0, 0, 0);
      v6 = v5;
      if ( v5 )
      {
        InitRealModeFlag(v5);
        if ( LoadPropertySheets() )
        {
          v6[4] &= ~0x200u;
          v7 = 0;
          v11 = 0;
          v8 = GetKeyState(17) < 0;
          while ( 1 )
          {
            v11 = EnumPropertySheets((int)v6, v8, (unsigned int)v11, &constPropSheetPagePointer);
            if ( !v11 )
              break;
            constPropSheetPagePointer.dwFlags |= 0x80u;
            constPropSheetPagePointer.pfnCallback = 0;
            HIDWORD(constPropSheetPagePointer.lParam) = PifPropPageRelease;
            v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
            if ( v10 )
            {
              if ( a2(a2, v10, a3) )
              {
                ++v6[9];
                ++v7;
              }
              else
              {
                PifPropPageRelease(0, 1, &constPropSheetPagePointer);
              }
            }
          }
          if ( v7 )
            return 1;
          FreePropertySheets(v9);
        }
        PifMgr_CloseProperties(v6, 0);
      }
    }
  }
  return 1;
}
