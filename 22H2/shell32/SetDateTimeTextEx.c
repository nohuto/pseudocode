/*
 * XREFs of SetDateTimeTextEx @ 0x1803A84FC
 * Callers:
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803439E0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A70F4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

LONG __fastcall SetDateTimeTextEx(HWND hDlg, int nIDDlgItem, FILETIME *pft, DWORD a4)
{
  LONG result; // eax
  DWORD pdwFlags; // [rsp+20h] [rbp-B8h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-B0h] BYREF
  WCHAR pszBuf[64]; // [rsp+30h] [rbp-A8h] BYREF

  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  pdwFlags = a4;
  result = CompareFileTime(&FileTime1, pft);
  if ( result )
  {
    SHFormatDateTimeW(pft, &pdwFlags, pszBuf, 0x40u);
    return SetDlgItemTextW(hDlg, nIDDlgItem, pszBuf);
  }
  return result;
}
