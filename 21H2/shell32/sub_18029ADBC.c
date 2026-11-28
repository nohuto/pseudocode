/*
 * XREFs of sub_18029ADBC @ 0x18029ADBC
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029ADBC(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  KNOWNFOLDERID **i; // rsi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+240h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2) )
  {
    if ( !PathIsUNCServerShareW(pszPath) )
    {
      v2 = 0;
      for ( i = &off_1805F8108;
            (int)SHGetFolderPathEx_0(*i, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, pszPath);
            ++i )
      {
        if ( ++v2 )
          return v1;
      }
    }
    return 0;
  }
  return v1;
}
