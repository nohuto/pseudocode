/*
 * XREFs of ?MakeUniqueScreenshotName@@YGJPAGKPBG1@Z @ 0x103FAFDD
 * Callers:
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge MakeUniqueScreenshotName@<eax>(
        char *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v5; // edi
  int v6; // esi
  unsigned int v7; // kr00_4
  int v8; // eax
  const void *v9; // ecx
  unsigned __int16 *v10; // edx
  size_t v12; // [esp-4h] [ebp-228h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-224h]
  unsigned int v14; // [esp+0h] [ebp-224h]
  unsigned int v15; // [esp+0h] [ebp-224h]
  unsigned int *v16; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-220h]
  unsigned __int16 *v18; // [esp+4h] [ebp-220h]
  BYTE Data[4]; // [esp+10h] [ebp-214h] BYREF
  int pvData; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  v5 = 0;
  pvData = 0;
  SHRegGetDWORD(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_10098278,
    &pvData,
    v13,
    v16);
  v6 = StringCchCopyW(260, (char *)pszPath, a3, v14, v17);
  if ( v6 >= 0 )
  {
    LODWORD(v12) = 260;
    v6 = PathCchAddBackslash(pszPath, v12);
    if ( v6 >= 0 )
    {
      v7 = wcslen((const unsigned __int16 *)pszPath);
      v8 = pvData;
      v9 = (const void *)v7;
      v6 = -2147467259;
      v10 = (unsigned __int16 *)&pszPath[v7];
      *(_DWORD *)Data = v10;
      do
      {
        if ( v6 >= 0 )
          break;
        if ( !v8 )
        {
          v8 = 1;
          pvData = 1;
        }
        if ( StringCchPrintfW(v10, 260 - v7, a2, v8) >= 0 && !PathFileExistsForUniqueName(pszPath) )
          v6 = StringCchCopyW(260, a1, (unsigned __int16 *)pszPath, v15, v18);
        v10 = *(unsigned __int16 **)Data;
        v8 = pvData + 1;
        ++v5;
        ++pvData;
      }
      while ( v5 < 10000 );
      *(_DWORD *)Data = v8;
      _RegSetKeyValueWithSDDL(
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
        HKEY_CURRENT_USER,
        (const WCHAR *)&stru_10098278,
        4u,
        Data,
        4u,
        v9,
        v15,
        (struct _SECURITY_ATTRIBUTES *)v18);
    }
  }
  return v6;
}
