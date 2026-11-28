/*
 * XREFs of ?s_ConfirmDialogProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34E30
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 */

int __stdcall CCDBurn::s_ConfirmDialogProc(HWND hDlg, unsigned int a2, __int16 a3, int a4)
{
  DWORD v5; // ecx
  INT_PTR v6; // [esp-4h] [ebp-2C4h]
  unsigned int v7; // [esp+0h] [ebp-2C0h]
  WCHAR pszPath[2]; // [esp+4h] [ebp-2BCh] BYREF
  LPITEMIDLIST ppidl; // [esp+2B8h] [ebp-8h] BYREF

  if ( a2 == 2 )
  {
    ReplaceDlgIcon(0, HIDWORD(v6), *(HICON *)pszPath);
    return 1;
  }
  if ( a2 == 272 )
  {
    if ( SHGetSpecialFolderLocation(0, 10, &ppidl) >= 0 )
    {
      if ( (unsigned int)SHGetFileInfoW(pszPath, v5, (SHFILEINFOW *)0x108, HIDWORD(v6), *(UINT *)pszPath) )
        ReplaceDlgIcon(*(HWND *)pszPath, v7, *(HICON *)pszPath);
      CoTaskMemFree(ppidl);
    }
    return 1;
  }
  if ( a2 != 273 )
    return 0;
  if ( a3 == 6 )
  {
    LODWORD(v6) = 6;
    goto LABEL_9;
  }
  if ( a3 == 7 )
  {
    LODWORD(v6) = 7;
LABEL_9:
    EndDialog(hDlg, v6);
  }
  return 1;
}
