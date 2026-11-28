/*
 * XREFs of sub_1800F321C @ 0x1800F321C
 * Callers:
 *     sub_1800F2FC4 @ 0x1800F2FC4 (sub_1800F2FC4.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1800F321C(const ITEMIDLIST *a1)
{
  BOOL result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2);
  if ( result )
    return PathIsUNCW(pszPath);
  return result;
}
