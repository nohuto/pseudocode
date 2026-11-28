/*
 * XREFs of ?_PathIsExe@@YAHPEBG@Z @ 0x180238494
 * Callers:
 *     CheckWinIniForAssocs @ 0x180239C50 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _PathIsExe(char *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v3; // rdi
  __int64 v4; // rcx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v3 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return v1;
  }
  return 1;
}
