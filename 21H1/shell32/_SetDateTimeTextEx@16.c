/*
 * XREFs of _SetDateTimeTextEx@16 @ 0x69B8224A
 * Callers:
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __fastcall SetDateTimeTextEx(HWND hDlg, int nIDDlgItem, FILETIME *lpFileTime2, DWORD pdwFlags)
{
  LONG result; // eax
  FILETIME FileTime1; // [esp+Ch] [ebp-8Ch] BYREF
  WCHAR pszBuf[64]; // [esp+14h] [ebp-84h] BYREF

  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  result = CompareFileTime(&FileTime1, lpFileTime2);
  if ( result )
  {
    SHFormatDateTimeW(lpFileTime2, &pdwFlags, pszBuf, 0x40u);
    return SetDlgItemTextW(hDlg, nIDDlgItem, pszBuf);
  }
  return result;
}
