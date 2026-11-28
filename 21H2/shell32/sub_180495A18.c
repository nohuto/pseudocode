/*
 * XREFs of sub_180495A18 @ 0x180495A18
 * Callers:
 *     sub_180494B20 @ 0x180494B20 (sub_180494B20.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180495A18(PCWSTR *a1, LPWSTR *a2)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = SHGetKnownFolderIDList_0(&stru_180636EE8, 0x9000u, 0LL, &ppidl);
  if ( v4 >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
    {
      v4 = PathCchAppend(pszPath, 0x104uLL, *a1);
      if ( v4 >= 0 )
      {
        if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
          v4 = sub_1800B4744();
        if ( v4 >= 0 )
          v4 = SHStrDupW(pszPath, a2);
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
