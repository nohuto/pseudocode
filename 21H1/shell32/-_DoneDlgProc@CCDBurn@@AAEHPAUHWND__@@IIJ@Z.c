/*
 * XREFs of ?_DoneDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A2DE2D
 * Callers:
 *     ?s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35010 (-s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD (-_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AAEJXZ @ 0x69A2F39D (-_GetBurnHR@CCDBurn@@AAEJXZ.c)
 *     ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667 (-_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 */

BOOL __thiscall CCDBurn::_DoneDlgProc(IPropertyBag **this, HWND hDlg, unsigned int a3, __int16 a4, int a5)
{
  BOOL v6; // esi
  HWND v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // eax
  HWND v13; // eax
  bool v14; // sf
  BOOL v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  HWND v18; // eax
  HWND v19; // eax
  HWND Parent; // eax
  HWND DlgItem; // eax
  int BurnHR; // eax
  int v24; // [esp-4h] [ebp-444h]
  LPARAM v25; // [esp+0h] [ebp-440h]
  LPARAM v26; // [esp+0h] [ebp-440h]
  LPARAM v27; // [esp+0h] [ebp-440h]
  LPARAM v28; // [esp+0h] [ebp-440h]
  LPARAM v29; // [esp+0h] [ebp-440h]
  struct _CMINVOKECOMMANDINFO v30; // [esp+Ch] [ebp-434h] BYREF
  BOOL v31; // [esp+30h] [ebp-410h] BYREF
  BOOL v32; // [esp+34h] [ebp-40Ch] BYREF
  WCHAR value[514]; // [esp+38h] [ebp-408h] BYREF

  v6 = 0;
  v32 = a5;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 8) )
    {
      case 0xFFFFFF30:
        if ( PSPropertyBag_ReadBOOL(this[152], L"Erase", &v31) >= 0 )
          v6 = v31;
        if ( !v6
          && (CCDBurn::_GetBurnHR((CCDBurn *)this) >= 0
           || *(_DWORD *)(v32 + 8) == -208 && IsDlgButtonChecked(hDlg, 14679) == 1) )
        {
          memset(&v30, 0, sizeof(v30));
          v30.fMask = 1024;
          BurnHR = CCDBurn::_GetBurnHR((CCDBurn *)this);
          CCDBurn::_CleanUp((CCDBurn *)this, (const WCHAR *)this, &v30, BurnHR < 0);
        }
        break;
      case 0xFFFFFF31:
        Parent = GetParent(hDlg);
        DlgItem = GetDlgItem(Parent, 2);
        EnableWindow(DlgItem, 1);
        CCDBurn::_SetNextPage((CCDBurn *)this, hDlg, 0);
        break;
      case 0xFFFFFF38:
        v10 = GetParent(hDlg);
        v11 = GetDlgItem(v10, 2);
        EnableWindow(v11, 0);
        v12 = GetDlgItem(hDlg, 14673);
        SendMessageW(v12, 0xF1u, 0LL, v25);
        PostMessageW(*(HWND *)v32, 0x470u, 0x400000000uLL, v26);
        v13 = GetDlgItem(hDlg, 14677);
        ShowWindow(v13, 1);
        if ( PSPropertyBag_ReadStr(this[152], L"StatusText", value, 514) >= 0 )
          SetDlgItemTextW(hDlg, 14680, value);
        if ( CCDBurn::_GetBurnHR((CCDBurn *)this) < 0 )
        {
          v17 = GetDlgItem(hDlg, 14673);
          SendMessageW(v17, 0xF1u, 0LL, v27);
          v18 = GetDlgItem(hDlg, 14679);
          SendMessageW(v18, 0xF1u, 0LL, v28);
          v19 = GetDlgItem(hDlg, 14682);
          SendMessageW(v19, 0xF1u, 1uLL, v29);
        }
        else
        {
          v14 = PSPropertyBag_ReadBOOL(this[152], L"Auto Close Wizard", &v32) < 0;
          v15 = 0;
          if ( !v14 )
            v15 = v32;
          if ( v15 )
          {
            v16 = GetParent(hDlg);
            PostMessageW(v16, 0x471u, 2uLL, v27);
          }
        }
        break;
      default:
        return v6;
    }
    return 1;
  }
  if ( a3 == 272 )
    return 1;
  if ( a3 == 273 && (a4 == 14673 || a4 == 14679 || a4 == 14682) )
  {
    if ( IsDlgButtonChecked(hDlg, 14673) == 1 )
    {
      v7 = GetParent(hDlg);
      PostMessageW(v7, 0x470u, 0x200000000uLL, v25);
      v24 = 0;
    }
    else
    {
      v8 = GetParent(hDlg);
      PostMessageW(v8, 0x470u, 0x400000000uLL, v25);
      v24 = 1;
    }
    v9 = GetDlgItem(hDlg, 14677);
    ShowWindow(v9, v24);
  }
  return v6;
}
