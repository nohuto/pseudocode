/*
 * XREFs of ?s_GetProfilePath@@YGJPAG@Z @ 0x6996394C
 * Callers:
 *     ?s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z @ 0x6996389A (-s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall s_GetProfilePath(WCHAR *this)
{
  int v2; // esi
  int v3; // eax
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-214h]
  PWSTR ppszPath; // [esp+8h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0, &ppszPath);
  if ( v2 >= 0 )
  {
    v2 = StringCchCopyW(260, (char *)pszPath, ppszPath, v7, v8);
    if ( v2 >= 0 )
    {
      if ( PathAddBackslashW(pszPath) && PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\") )
      {
        v3 = SHCreateDirectoryExW(0, pszPath, 0);
        if ( v3 && v3 != 183 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v6 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v6 = 1;
          }
          if ( !v6 )
          {
            v2 = -2147467259;
            goto LABEL_10;
          }
        }
        else
        {
          v2 = 0;
        }
        if ( v2 < 0 || PathCombineW(this, pszPath, L"slideshow.ini") )
          goto LABEL_10;
      }
      v2 = -2147024774;
    }
LABEL_10:
    CoTaskMemFree(ppszPath);
  }
  return v2;
}
