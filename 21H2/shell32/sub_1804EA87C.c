/*
 * XREFs of sub_1804EA87C @ 0x1804EA87C
 * Callers:
 *     sub_1804ED7D8 @ 0x1804ED7D8 (sub_1804ED7D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804EDD58 @ 0x1804EDD58 (sub_1804EDD58.c)
 */

__int64 __fastcall sub_1804EA87C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  memset(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  if ( !SHGetSpecialFolderPathW_0(0LL, pszPath, 21, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, *(PCWSTR *)(a3 + 8)),
        (unsigned int)PathFileExistsAndAttributesW(pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
      goto LABEL_12;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW_0(0LL, pszPath, 45, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, *(PCWSTR *)(a3 + 8)),
        (unsigned int)PathFileExistsAndAttributesW(pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
      goto LABEL_12;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
    return 1LL;
  PathCchAppend(pszPath, 0x104uLL, L"ShellNew");
  PathCchCombine(pszPathOut, 0x104uLL, pszPath, *(PCWSTR *)(a3 + 8));
LABEL_12:
  LOBYTE(v5) = (int)sub_1804EDD58(pszPathOut, a2) < 0;
  return v5;
}
