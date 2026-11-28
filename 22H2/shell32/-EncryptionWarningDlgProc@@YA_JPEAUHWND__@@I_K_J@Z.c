/*
 * XREFs of ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18038B830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x180295A88 (ILCreateFromPathEx.c)
 *     SHChangeNotifySuspendResume @ 0x1802A2860 (SHChangeNotifySuspendResume.c)
 *     FailedApplyAttribsErrorDlg @ 0x1803A7D14 (FailedApplyAttribsErrorDlg.c)
 *     SHEncryptFile @ 0x1803A8228 (SHEncryptFile.c)
 */

__int64 __fastcall EncryptionWarningDlgProc(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  int v5; // edx
  const WCHAR *WindowLongPtrW; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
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
        ILCreateFromPathEx(WindowLongPtrW, v7, 2, (LPITEMIDLIST *)&pv, 0LL);
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
        if ( pv )
          SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1);
        do
        {
          if ( (unsigned int)SHEncryptFile(v8) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v13 = (LPARAM)v8;
          v14 = LastError;
        }
        while ( (unsigned int)FailedApplyAttribsErrorDlg(hDlg, (LPARAM)&v13) == 4 );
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
