/*
 * XREFs of _PathMakePretty@4 @ 0x69A7DBC5
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z @ 0x69B45952 (-_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall PathMakePretty(LPWSTR pszPath)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [esp+4h] [ebp-24h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(pszPath);
}
