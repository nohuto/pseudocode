/*
 * XREFs of SHGetPathFromIDListA @ 0x18023F390
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180236340 @ 0x180236340 (sub_180236340.c)
 *     sub_18023827C @ 0x18023827C (sub_18023827C.c)
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  BOOL v2; // ebx
  CHAR *v6; // rdx
  CHAR *abID; // rax
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  *pszPath = 0;
  if ( SHGetPathFromIDListEx(pidl, pszPatha, 0x104u, 2) )
    return WideCharToMultiByte(0, 0, pszPatha, -1, pszPath, 260, 0LL, 0LL) != 0;
  if ( !(unsigned int)sub_18023827C(&pidl->mkid.cb) )
    return 0;
  SHGetFolderPathA_0(0LL, 16, 0LL, 0, pszPath);
  abID = (CHAR *)pidl[4].mkid.abID;
  if ( pidl != (LPCITEMIDLIST)-14LL && *abID == 92 && (LOBYTE(pidl[5].mkid.cb) != 92 || HIBYTE(pidl[5].mkid.cb) == 63) )
  {
    do
      abID = CharNextA(abID);
    while ( *abID == 92 );
  }
  LOBYTE(v2) = (int)sub_180236340(pszPath, v6, (__int64)pszPath, (BYTE *)abID) >= 0;
  return v2;
}
