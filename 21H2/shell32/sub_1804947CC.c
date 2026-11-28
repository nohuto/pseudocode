/*
 * XREFs of sub_1804947CC @ 0x1804947CC
 * Callers:
 *     sub_18049941C @ 0x18049941C (sub_18049941C.c)
 *     sub_18049962C @ 0x18049962C (sub_18049962C.c)
 *     sub_18049972C @ 0x18049972C (sub_18049972C.c)
 *     sub_18049AECC @ 0x18049AECC (sub_18049AECC.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_180494990 @ 0x180494990 (sub_180494990.c)
 */

__int64 __fastcall sub_1804947CC(WCHAR *pszPath, _QWORD *a2)
{
  unsigned int v2; // ebx
  WCHAR *FileNameW; // rdi
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  FileNameW = pszPath;
  if ( pszPath )
  {
    if ( FindStringOrdinal(0x100000u, pszPath, -1, L"Microsoft.Edge.", 15, 0) < 0 )
    {
      if ( !PathIsFileSpecW(FileNameW) )
        FileNameW = PathFindFileNameW(FileNameW);
      sub_180098770(v7, (char *)FileNameW, 0xFFFFFFFFFFFFFFFFuLL);
      *a2 = v7[0];
    }
    else
    {
      sub_180494990(v5, FileNameW, a2);
    }
    if ( !*a2 )
      return (unsigned int)-2147467259;
  }
  return v2;
}
