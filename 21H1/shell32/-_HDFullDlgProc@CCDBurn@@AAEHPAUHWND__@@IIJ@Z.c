/*
 * XREFs of ?_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A30CDF
 * Callers:
 *     ?s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35160 (-s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A (-_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A30DDD (-_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 */

BOOL __thiscall CCDBurn::_HDFullDlgProc(CCDBurn *this, HWND hWnd, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // esi
  HWND Parent; // eax
  HWND DlgItem; // eax
  HWND v8; // eax
  HWND v9; // eax
  unsigned __int16 *v10; // ecx
  int v11; // ecx
  int v13; // [esp-4h] [ebp-1Ch]
  LPARAM v14; // [esp+0h] [ebp-18h]
  LPARAM v15; // [esp+0h] [ebp-18h]
  LPARAM v16; // [esp+0h] [ebp-18h]
  WCHAR pszPath; // [esp+Ch] [ebp-Ch] BYREF
  CCDBurn *v18; // [esp+10h] [ebp-8h]

  v5 = 0;
  v18 = this;
  if ( a3 != 78 )
    return a3 == 272;
  if ( *(_DWORD *)(a5 + 8) == -208 )
  {
    v5 = 1;
    if ( IsDlgButtonChecked(hWnd, 14679) == 1
      && CCDBurn::_GetCurrentStashDrive(4, (char *)&pszPath, v10, v14, SHIDWORD(v14)) >= 0 )
    {
      v13 = v11;
      PathGetDriveNumberW(&pszPath);
      LaunchDiskCleanup(v13);
    }
  }
  else if ( *(_DWORD *)(a5 + 8) == -200 )
  {
    Parent = GetParent(hWnd);
    DlgItem = GetDlgItem(Parent, 2);
    EnableWindow(DlgItem, 0);
    PostMessageW(*(HWND *)a5, 0x470u, 0x400000000uLL, v14);
    v8 = GetDlgItem(hWnd, 14679);
    SendMessageW(v8, 0xF1u, 0LL, v15);
    v5 = 1;
    v9 = GetDlgItem(hWnd, 14682);
    SendMessageW(v9, 0xF1u, 1uLL, v16);
    CCDBurn::_HDFullSetText(v18, hWnd);
  }
  return v5;
}
