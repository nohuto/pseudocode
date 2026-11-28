/*
 * XREFs of ?ReservedExtension@@YGHPBG@Z @ 0x69A6015C
 * Callers:
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall ReservedExtension(unsigned __int16 *this)
{
  BOOL result; // eax
  const WCHAR *ExtensionW; // eax
  unsigned int pszPath[3]; // [esp+0h] [ebp-10h] BYREF

  result = 0;
  if ( StringCchCopyW(5, (char *)pszPath, this, pszPath[0], (const unsigned __int16 *)pszPath[1]) >= 0 )
  {
    PathRemoveBlanksW((LPWSTR)pszPath);
    ExtensionW = PathFindExtensionW((LPCWSTR)pszPath);
    if ( OnExtList(L".cmd", ExtensionW) || !StrCmpICW((LPCWSTR)pszPath, L".lnk") )
      return 1;
  }
  return result;
}
