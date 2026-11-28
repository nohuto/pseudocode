/*
 * XREFs of _FindExecutableW@12 @ 0x69AA1B20
 * Callers:
 *     _ExtractAssociatedIconExW@16 @ 0x69A102D0 (_ExtractAssociatedIconExW@16.c)
 *     _FindExecutableA@12 @ 0x69AA1A80 (_FindExecutableA@12.c)
 *     ?ConstructIconPath@@YGXPAGPBG1@Z @ 0x69C6DEFF (-ConstructIconPath@@YGXPAGPBG1@Z.c)
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHGetCurrentDirectory@@YGJPAGK@Z @ 0x69A738A4 (-SHGetCurrentDirectory@@YGJPAGK@Z.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  const WCHAR *v3; // esi
  int v4; // edi
  int v5; // ebx
  const WCHAR *ExtensionW; // eax
  size_t v8; // [esp-4h] [ebp-434h]
  size_t v9; // [esp-4h] [ebp-434h]
  unsigned int v10; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-42Ch]
  LPCWSTR lpszLongPath; // [esp+10h] [ebp-420h] BYREF
  PCWSTR dirs[2]; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR PathName[260]; // [esp+1Ch] [ebp-414h] BYREF
  WCHAR szShortPath[260]; // [esp+224h] [ebp-20Ch] BYREF

  v3 = lpDirectory;
  lpszLongPath = lpFile;
  v4 = 2;
  *lpResult = 0;
  LODWORD(v8) = 520;
  memset(PathName, 0, v8);
  v5 = SHGetCurrentDirectory(PathName);
  if ( v5 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      v3 = PathName;
    LODWORD(v9) = 520;
    memset(szShortPath, 0, v9);
    if ( !GetShortPathNameW(lpszLongPath, szShortPath, 0x104u) )
      v5 = StringCchCopyW(260, (char *)szShortPath, (unsigned __int16 *)lpszLongPath, v10, v11);
    if ( v5 >= 0 )
    {
      dirs[0] = v3;
      dirs[1] = 0;
      if ( PathResolve(szShortPath, dirs, 7u) )
      {
        v4 = 42;
        lpszLongPath = (LPCWSTR)260;
        ExtensionW = PathFindExtensionW(szShortPath);
        if ( OnExtList(L".cmd", ExtensionW)
          || AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, szShortPath, 0, szShortPath, (DWORD *)&lpszLongPath) >= 0 )
        {
          StringCchCopyW(260, (char *)lpResult, szShortPath, v10, v11);
        }
        else
        {
          v4 = 31;
        }
      }
    }
    if ( v3 != PathName )
      SetCurrentDirectoryW(PathName);
  }
  return (HINSTANCE)v4;
}
