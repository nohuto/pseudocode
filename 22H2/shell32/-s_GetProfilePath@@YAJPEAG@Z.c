/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x180095A04
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180095924 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  int Error; // ebx
  int v3; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    Error = StringCchCopyW((char *)pszPath, 260LL, (char *)ppszPath);
    if ( Error >= 0 )
    {
      if ( !PathAddBackslashW(pszPath)
        || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\")
        || ((v3 = SHCreateDirectoryExW(0LL, pszPath, 0LL)) != 0 && v3 != 183
          ? (Error = ResultFromKnownLastError())
          : (Error = 0),
            Error >= 0 && !PathCombineW(pszDest, pszPath, L"slideshow.ini")) )
      {
        Error = -2147024774;
      }
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)Error;
}
