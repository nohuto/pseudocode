/*
 * XREFs of ?ExpandUserAppData@@YGJPAGH@Z @ 0x69A5D59B
 * Callers:
 *     _SHGetSetFolderSettingPath@28 @ 0x69A10B99 (_SHGetSetFolderSettingPath@28.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ExpandUserAppData(const WCHAR *a1, int a2)
{
  int v3; // edi
  const WCHAR *v4; // eax
  char *v5; // esi
  size_t v7; // [esp-8h] [ebp-224h]
  const WCHAR *v8; // [esp+0h] [ebp-21Ch]
  unsigned int v9; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-218h]
  WCHAR pszPath[260]; // [esp+10h] [ebp-20Ch] BYREF

  v3 = 0;
  v4 = StrChrW(a1, 0x25u);
  v5 = (char *)v4;
  if ( v4 )
  {
    if ( !StrCmpNIW(v4, L"%userappdata%", 13) )
    {
      if ( SHGetSpecialFolderPathW(0, pszPath, 26, 1) )
      {
        HIDWORD(v7) = v5 + 26;
        LODWORD(v7) = 260;
        if ( PathCchAppend(pszPath, v7, v8) >= 0 )
          return StringCchCopyW(((int)a1 + 2 * a2 - (int)v5) >> 1, v5, pszPath, v9, v10);
      }
    }
  }
  return v3;
}
