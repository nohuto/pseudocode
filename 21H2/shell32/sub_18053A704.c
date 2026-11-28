/*
 * XREFs of sub_18053A704 @ 0x18053A704
 * Callers:
 *     sub_180284720 @ 0x180284720 (sub_180284720.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18053A61C @ 0x18053A61C (sub_18053A61C.c)
 *     sub_18053A7F4 @ 0x18053A7F4 (sub_18053A7F4.c)
 */

__int64 __fastcall sub_18053A704(LPCWSTR pszPath)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    memset(Buffer, 0, 0x208uLL);
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(Buffer, pszPath)
        && PathIsDirectoryW(pszPath)
        && (int)sub_18053A7F4(pszPath) >= 0
        && PathIsDirectoryW(pszPatha) )
      {
        return (unsigned int)sub_18053A61C(pszPatha) != 0;
      }
    }
  }
  return v1;
}
