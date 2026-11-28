/*
 * XREFs of ?EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B460
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 *     _FailedApplyAttribsErrorDlg@8 @ 0x69B81C5A (_FailedApplyAttribsErrorDlg@8.c)
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 */

int __stdcall EncryptionWarningDlgProc(HWND hDlg, unsigned int a2, __int16 a3, LONG dwNewLong)
{
  const WCHAR *WindowLongW; // eax
  const WCHAR *v5; // ebx
  ITEMIDLIST *v6; // eax
  ITEMIDLIST *v7; // edi
  DWORD LastError; // eax
  _DWORD v10[2]; // [esp+Ch] [ebp-Ch] BYREF

  if ( a2 == 272 )
  {
    SetWindowLongW(hDlg, 8, dwNewLong);
    CheckDlgButton(hDlg, 14161, 1u);
  }
  else if ( a2 == 273 && a3 == 1 && IsDlgButtonChecked(hDlg, 14161) == 1 )
  {
    WindowLongW = (const WCHAR *)GetWindowLongW(hDlg, 8);
    v5 = WindowLongW;
    if ( WindowLongW )
    {
      v6 = ILCreateFromPathW(WindowLongW);
      v7 = v6;
      if ( v6 )
        SHChangeNotifySuspendResume(1, v6, 1, 0);
      do
      {
        if ( SHEncryptFile(v5, 0, hDlg) )
          break;
        LastError = GetLastError();
        if ( LastError == -2147023673 )
          break;
        v10[0] = v5;
        v10[1] = LastError;
      }
      while ( FailedApplyAttribsErrorDlg(hDlg, v10) == 4 );
      if ( v7 )
      {
        SHChangeNotifySuspendResume(0, v7, 1, 0);
        CoTaskMemFree(v7);
      }
    }
  }
  return 0;
}
