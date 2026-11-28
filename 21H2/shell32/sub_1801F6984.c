/*
 * XREFs of sub_1801F6984 @ 0x1801F6984
 * Callers:
 *     sub_1801FC840 @ 0x1801FC840 (sub_1801FC840.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4E34 @ 0x1801F4E34 (sub_1801F4E34.c)
 *     sub_1801F6B18 @ 0x1801F6B18 (sub_1801F6B18.c)
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 */

_BOOL8 __fastcall sub_1801F6984(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rcx
  HWND Parent; // rax
  HWND DlgItem; // rax
  HWND v10; // rax
  HWND v11; // rax
  unsigned int DriveNumberW; // eax
  __int64 v13; // rcx
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -208 )
    {
      if ( IsDlgButtonChecked(a2, 14679) == 1 && (int)sub_1801F4E34(&pszPath, 4LL) >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(&pszPath);
        sub_18025D460(v13, DriveNumberW);
      }
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return v7;
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
      v10 = GetDlgItem(a2, 14679);
      SendMessageW(v10, 0xF1u, 0LL, 0LL);
      v11 = GetDlgItem(a2, 14682);
      SendMessageW(v11, 0xF1u, 1uLL, 0LL);
      sub_1801F6B18(a1, a2);
    }
    return 1LL;
  }
  return a3 == 272;
}
