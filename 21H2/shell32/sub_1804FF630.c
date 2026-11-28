/*
 * XREFs of sub_1804FF630 @ 0x1804FF630
 * Callers:
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 * Callees:
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 */

void __fastcall sub_1804FF630(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  BOOL v7; // ebp
  unsigned int v8; // ecx
  int v9; // eax
  HWND DlgItem; // rax
  HWND v11; // rax
  HWND v12; // rax
  UINT v13; // eax

  if ( a3 == 30068 && *(_DWORD *)(a4 + 16) == -101 )
  {
    v7 = 0;
    *(_DWORD *)(a1 + 5372) = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = SendMessageW(*(HWND *)(a1 + 5272), 0x102Cu, (int)v8, 2LL);
      v8 = *(_DWORD *)(a1 + 5372);
      if ( v9 )
        break;
      *(_DWORD *)(a1 + 5372) = ++v8;
      if ( v8 >= 5 )
        goto LABEL_8;
    }
    v7 = 1;
LABEL_8:
    if ( v8 >= 5 )
      *(_DWORD *)(a1 + 5372) = -1;
    DlgItem = GetDlgItem(a2, 30070);
    EnableWindow(DlgItem, v7);
    v11 = GetDlgItem(a2, 30071);
    EnableWindow(v11, v7);
  }
  if ( *(_DWORD *)(a4 + 16) == -202 )
  {
    v12 = GetDlgItem(a2, 30072);
    if ( IsWindowVisible(v12) )
    {
      if ( *(_DWORD *)(a1 + 5364) )
      {
        v13 = IsDlgButtonChecked(a2, 30072);
        sub_1802138E0(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
          L"ThemeChangesDesktopIcons",
          v13 != 0);
        *(_DWORD *)(a1 + 5364) = 0;
      }
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"WindowsThemeElement");
  }
}
