/*
 * XREFs of ?_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A30DDD
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A30CDF (-_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A (-_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z.c)
 */

void __thiscall CCDBurn::_HDFullSetText(CCDBurn *this, HWND hDlg)
{
  const WCHAR *v3; // eax
  WCHAR *v4; // esi
  ULARGE_INTEGER v5; // rdi
  const WCHAR *v6; // eax
  WCHAR *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-70h]
  int v9; // [esp+4h] [ebp-6Ch]
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [esp+Ch] [ebp-64h] BYREF
  WCHAR pszBuf[40]; // [esp+14h] [ebp-5Ch] BYREF
  WCHAR DirectoryName[2]; // [esp+64h] [ebp-Ch] BYREF
  int v13; // [esp+68h] [ebp-8h]

  *(_DWORD *)DirectoryName = 0;
  v13 = 0;
  if ( CCDBurn::_GetCurrentStashDrive(4, (char *)DirectoryName, (unsigned __int16 *)this, v8, v9) >= 0 )
  {
    v3 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, 12588, DirectoryName);
    v4 = (WCHAR *)v3;
    if ( v3 )
    {
      SetDlgItemTextW(hDlg, 14680, v3);
      LocalFree(v4);
    }
    v5.QuadPart = *((_QWORD *)this + 80) + 52428800LL;
    if ( GetDiskFreeSpaceExW(DirectoryName, &FreeBytesAvailableToCaller, 0, 0)
      && FreeBytesAvailableToCaller.QuadPart < v5.QuadPart )
    {
      StrFormatByteSizeW(v5.QuadPart - FreeBytesAvailableToCaller.QuadPart, pszBuf, 0x28u);
      v6 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, 12589, pszBuf);
      v7 = (WCHAR *)v6;
      if ( v6 )
      {
        SetDlgItemTextW(hDlg, 14686, v6);
        LocalFree(v7);
      }
    }
  }
}
