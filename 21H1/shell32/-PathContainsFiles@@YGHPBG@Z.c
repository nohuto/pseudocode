/*
 * XREFs of ?PathContainsFiles@@YGHPBG@Z @ 0x69CB9B86
 * Callers:
 *     _SHDoFilesExistForVirtualizedFolder@4 @ 0x69CB9C32 (_SHDoFilesExistForVirtualizedFolder@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall PathContainsFiles(void *this)
{
  int v1; // edi
  HANDLE FirstFileW; // esi
  size_t v5; // [esp-Ch] [ebp-474h]
  size_t v6; // [esp-4h] [ebp-46Ch]
  const WCHAR *v7; // [esp+0h] [ebp-468h]
  _WIN32_FIND_DATAW FindFileData; // [esp+8h] [ebp-460h] BYREF
  WCHAR pszPathOut[262]; // [esp+258h] [ebp-210h] BYREF

  LODWORD(v6) = 520;
  v1 = 0;
  memset(pszPathOut, 0, v6);
  if ( this )
  {
    HIDWORD(v5) = this;
    LODWORD(v5) = 260;
    if ( PathCchCombine(pszPathOut, v5, L"*.*", v7) >= 0 )
    {
      FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
      if ( FirstFileW != (HANDLE)-1 )
      {
        while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( !FindNextFileW(FirstFileW, &FindFileData) )
            goto LABEL_8;
        }
        v1 = 1;
LABEL_8:
        FindClose(FirstFileW);
      }
    }
  }
  return v1;
}
