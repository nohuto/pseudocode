/*
 * XREFs of _SHGetSetFolderSettingPath@28 @ 0x69A10B99
 * Callers:
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 *     _SHGetSetIconFileIndex@12 @ 0x69A10C78 (_SHGetSetIconFileIndex@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 *     ?ExpandUserAppData@@YGJPAGH@Z @ 0x69A5D59B (-ExpandUserAppData@@YGJPAGH@Z.c)
 */

int __fastcall SHGetSetFolderSettingPath(void *a1, int a2, int a3, int a4, int a5, WCHAR *pszPath, int a7)
{
  WCHAR *v7; // esi
  int v10; // ecx
  int result; // eax
  int v12; // ebx
  size_t v13; // [esp-4h] [ebp-224h]
  unsigned __int16 *v14; // [esp+0h] [ebp-220h]
  int v15; // [esp+4h] [ebp-21Ch]
  WCHAR pszBuf[260]; // [esp+14h] [ebp-20Ch] BYREF

  v7 = pszPath;
  LODWORD(v13) = 520;
  memset(pszBuf, 0, v13);
  if ( a2 == 2 || a2 == 3 )
  {
    if ( pszPath && (v12 = 260, PathUnExpandEnvStringsW(pszPath, pszBuf, 0x104u)) )
      v7 = pszBuf;
    else
      v12 = a7;
    return SHGetSetFolderSetting(a1, a2, v10, a4, a5, (int)v7, v12);
  }
  else
  {
    result = SHGetSetFolderSetting(a1, a2, v10, a4, a5, (int)pszBuf, 260);
    if ( result >= 0 )
    {
      SHExpandEnvironmentStringsW(pszBuf, pszPath, a7);
      return ExpandUserAppData(v14, v15);
    }
  }
  return result;
}
