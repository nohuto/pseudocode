/*
 * XREFs of ?Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z @ 0x69A5FEB0
 * Callers:
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RegGetValueString@20 @ 0x69A661B2 (_RegGetValueString@20.c)
 */

BOOL __userpurge Reg_ShellOpenForExtension@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        unsigned __int16 *a6,
        int a7,
        const unsigned __int16 *a8)
{
  int v10; // eax
  LPWSTR ArgsW; // eax
  signed int v13; // kr00_4
  signed int v14; // edx
  WCHAR *v15; // eax
  unsigned __int16 *v16; // [esp+0h] [ebp-428h]
  unsigned int v17; // [esp+0h] [ebp-428h]
  unsigned int v18; // [esp+0h] [ebp-428h]
  unsigned __int16 *v19; // [esp+0h] [ebp-428h]
  unsigned int v20; // [esp+0h] [ebp-428h]
  unsigned int v21; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-424h]
  unsigned int v24; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-424h]
  WCHAR v26[260]; // [esp+14h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  if ( a4 )
    *a4 = 0;
  if ( SHRegGetStringEx(a2, HKEY_CLASSES_ROOT, 0, 2u, pszPath, 0x104u, v16, v21) < 0 )
    return 0;
  if ( !pszPath[0] )
  {
    v10 = StringCchCopyW(260, (char *)v26, a2, v17, v22);
LABEL_8:
    if ( v10 < 0 )
      return 0;
    goto LABEL_11;
  }
  if ( StringCchCopyW(260, (char *)v26, pszPath, v17, v22) < 0 )
    return 0;
  if ( a4 )
  {
    v10 = StringCchCopyW(260, (char *)a4, pszPath, v18, v23);
    goto LABEL_8;
  }
LABEL_11:
  if ( StringCchCatW(260, v26, L"\\shell\\open\\command", v18, v23) < 0
    || SHRegGetStringEx(v26, HKEY_CLASSES_ROOT, 0, 2u, pszPath, 0x104u, v19, v24) < 0 )
  {
    return 0;
  }
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a1);
  if ( !PathIsRelativeW(a1) )
  {
    v15 = pszPath;
LABEL_18:
    if ( CompareStringW(0x7Fu, 1u, v15, -1, a1, -1) == 2 )
      return 1;
    return StringCchCatW(260, a1, L" ", v20, v25) >= 0
        && RegGetValueString(-2147483646, L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions", a2, pszPath, 260)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v13 = wcslen(pszPath);
  v14 = wcslen(a1);
  if ( v13 > v14 )
  {
    v15 = &pszPath[v13 - v14];
    goto LABEL_18;
  }
  return StringCchCatW(260, a1, L" ", v20, v25) >= 0
      && RegGetValueString(-2147483646, L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions", a2, pszPath, 260)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
