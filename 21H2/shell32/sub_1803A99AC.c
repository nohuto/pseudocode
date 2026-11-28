/*
 * XREFs of sub_1803A99AC @ 0x1803A99AC
 * Callers:
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LONG __fastcall sub_1803A99AC(HWND hDlg, int nIDDlgItem, FILETIME *pft, DWORD a4)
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
