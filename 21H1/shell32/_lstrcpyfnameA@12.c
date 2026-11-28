/*
 * XREFs of _lstrcpyfnameA@12 @ 0x69A1A991
 * Callers:
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __thiscall lstrcpyfnameA(LPCSTR lpString, STRSAFE_LPSTR pszDest)
{
  size_t v4; // [esp+0h] [ebp-110h]
  size_t v5; // [esp+0h] [ebp-110h]
  STRSAFE_LPCSTR sz[65]; // [esp+8h] [ebp-108h] BYREF

  if ( StringCchCopyA(pszDest, v4, sz[0]) >= 0 )
  {
    PathQuoteSpacesA((LPSTR)sz);
    if ( StringCchCopyA((STRSAFE_LPSTR)sz, v5, sz[0]) >= 0 )
      return lstrlenA(lpString);
  }
  *lpString = 0;
  return 0;
}
