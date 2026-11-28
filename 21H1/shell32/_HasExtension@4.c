/*
 * XREFs of _HasExtension@4 @ 0x698B5060
 * Callers:
 *     _GetExeType@4 @ 0x698B4E31 (_GetExeType@4.c)
 *     _ExtractAssociatedIconExW@16 @ 0x69A102D0 (_ExtractAssociatedIconExW@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall HasExtension(LPCWSTR pszPath)
{
  LPWSTR ExtensionW; // eax
  size_t pszStr1; // [esp+0h] [ebp-10h] BYREF
  STRSAFE_LPCWSTR v4; // [esp+8h] [ebp-8h]

  ExtensionW = PathFindExtensionW(pszPath);
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0;
  StringCchCopyW(ExtensionW, pszStr1, v4);
  if ( !StrCmpICW((LPCWSTR)&pszStr1, L".com") )
    return 1836016430;
  if ( StrCmpICW((LPCWSTR)&pszStr1, L".bat") )
  {
    if ( !StrCmpICW((LPCWSTR)&pszStr1, L".cmd") )
      return 1684890414;
    if ( !StrCmpICW((LPCWSTR)&pszStr1, L".pif") )
      return 1718186030;
    if ( !StrCmpICW((LPCWSTR)&pszStr1, L".lnk") )
      return 1802398766;
    if ( !StrCmpICW((LPCWSTR)&pszStr1, L".ico") )
      return 1868785966;
    if ( !StrCmpICW((LPCWSTR)&pszStr1, L".exe") )
      return 1702389038;
    return 0;
  }
  return 1952539182;
}
