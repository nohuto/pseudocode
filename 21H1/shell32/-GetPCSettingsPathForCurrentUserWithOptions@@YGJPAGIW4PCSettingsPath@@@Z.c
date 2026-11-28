/*
 * XREFs of ?GetPCSettingsPathForCurrentUserWithOptions@@YGJPAGIW4PCSettingsPath@@@Z @ 0x69D01AB2
 * Callers:
 *     ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B (-GetPCSettingsPathForCurrentUser@@YGJPAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall GetPCSettingsPathForCurrentUserWithOptions(char *this, int a2)
{
  HRESULT result; // eax
  const WCHAR *v4; // [esp+0h] [ebp-214h]
  const WCHAR *v5; // [esp+0h] [ebp-214h]
  const WCHAR *v6; // [esp+0h] [ebp-214h]
  const WCHAR *v7; // [esp+0h] [ebp-214h]
  const WCHAR *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = GetBasicProfileFolderPath(6, 0, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, __PAIR64__(L"\\Packages", 260), v4);
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, __PAIR64__(L"\\windows.immersivecontrolpanel_cw5n1h2txyewy", 260), v5);
      if ( result >= 0 )
      {
        result = PathCchAppend(pszPath, __PAIR64__(L"\\LocalState", 260), v6);
        if ( result >= 0 )
        {
          result = PathCchAppend(pszPath, __PAIR64__(L"\\Indexed", 260), v7);
          if ( result >= 0 )
          {
            result = PathCchAppend(pszPath, __PAIR64__(L"\\Settings", 260), v8);
            if ( result >= 0 )
              return StringCchCopyW(260, this, pszPath, v9, v10);
          }
        }
      }
    }
  }
  return result;
}
