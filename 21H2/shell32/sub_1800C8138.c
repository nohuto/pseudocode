/*
 * XREFs of sub_1800C8138 @ 0x1800C8138
 * Callers:
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 *     sub_1800C7E20 @ 0x1800C7E20 (sub_1800C7E20.c)
 * Callees:
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800AB754 @ 0x1800AB754 (sub_1800AB754.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C8138(LPCWSTR pszPath, WCHAR *pszPathIn)
{
  int v4; // ebx
  void *v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_1800AB754(pszPath) )
    {
      v4 = sub_1800A15B8(v5, (LPWSTR *)&pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
