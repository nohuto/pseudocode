/*
 * XREFs of ?_PathIsExe@@YGHPBG@Z @ 0x69A629D0
 * Callers:
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _PathIsExe(unsigned __int16 *this)
{
  const WCHAR *ExtensionW; // eax
  unsigned int pszPath[130]; // [esp+0h] [ebp-20Ch] BYREF

  if ( StringCchCopyW(260, (char *)pszPath, this, pszPath[0], (const unsigned __int16 *)pszPath[1]) < 0 )
    return 0;
  PathRemoveBlanksW((LPWSTR)pszPath);
  ExtensionW = PathFindExtensionW((LPCWSTR)pszPath);
  return OnExtList(L".cmd", ExtensionW);
}
