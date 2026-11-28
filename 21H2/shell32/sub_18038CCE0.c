/*
 * XREFs of sub_18038CCE0 @ 0x18038CCE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 *     sub_1803A91C4 @ 0x1803A91C4 (sub_1803A91C4.c)
 *     SHELL32_SHEncryptFile_0 @ 0x1803A96D8 (SHELL32_SHEncryptFile_0.c)
 */

__int64 __fastcall sub_18038CCE0(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  int v5; // edx
  const WCHAR *WindowLongPtrW; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rbp
  ITEMIDLIST *v9; // rdi
  DWORD LastError; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPARAM v13; // [rsp+38h] [rbp-30h] BYREF
  DWORD v14; // [rsp+40h] [rbp-28h]

  v5 = a2 - 272;
  if ( v5 )
  {
    if ( v5 == 1 && a3 == 1 && IsDlgButtonChecked(hDlg, 14161) == 1 )
    {
      WindowLongPtrW = (const WCHAR *)GetWindowLongPtrW(hDlg, 16);
      v8 = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        pv = 0LL;
        sub_180296DD8(WindowLongPtrW, v7, 2, (LPITEMIDLIST *)&pv, 0LL);
        v9 = (ITEMIDLIST *)pv;
        if ( pv )
          SHChangeNotifySuspendResume(1, (const ITEMIDLIST *)pv, 1);
        do
        {
          if ( (unsigned int)SHELL32_SHEncryptFile_0(v8) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v13 = (LPARAM)v8;
          v14 = LastError;
        }
        while ( (unsigned int)sub_1803A91C4(hDlg, (LPARAM)&v13) == 4 );
        if ( v9 )
        {
          SHChangeNotifySuspendResume(0, v9, 1);
          CoTaskMemFree(v9);
        }
      }
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    CheckDlgButton(hDlg, 14161, 1u);
  }
  return 0LL;
}
