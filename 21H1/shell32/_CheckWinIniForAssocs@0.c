/*
 * XREFs of _CheckWinIniForAssocs@0 @ 0x69A63CF0
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z @ 0x69C66F17 (-_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z @ 0x69A5FEB0 (-Reg_ShellOpenForExtension@@YGHPBGPAGH1H0@Z.c)
 *     ?ReservedExtension@@YGHPBG@Z @ 0x69A6015C (-ReservedExtension@@YGHPBG@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?_PathIsExe@@YGHPBG@Z @ 0x69A629D0 (-_PathIsExe@@YGHPBG@Z.c)
 *     _RegGetValueString@20 @ 0x69A661B2 (_RegGetValueString@20.c)
 */

HLOCAL __usercall CheckWinIniForAssocs@<eax>(int a1@<ecx>, const unsigned __int16 *a2@<ebx>)
{
  HLOCAL result; // eax
  LPWSTR v3; // ebx
  WCHAR *v4; // edi
  PWSTR v5; // esi
  PWSTR v6; // eax
  PWSTR v7; // ebx
  const unsigned __int16 *v8; // ecx
  int v9; // ebx
  const WCHAR *FileNameW; // eax
  int v11; // edx
  unsigned __int16 *v12; // ecx
  unsigned __int16 v13; // ax
  const WCHAR *v14; // eax
  int v15; // edx
  WCHAR *v16; // eax
  int v17; // ecx
  WCHAR *v18; // eax
  int v19; // edx
  int v20; // ecx
  char *v21; // edi
  WCHAR v22; // si
  unsigned __int16 *v23; // ebx
  unsigned __int16 *v24; // edi
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // si
  int v27; // edx
  WCHAR *v28; // eax
  int v29; // ecx
  WCHAR *v30; // eax
  int v31; // edx
  int v32; // ecx
  char *v33; // esi
  WCHAR v34; // bx
  const unsigned __int16 *v35; // [esp-4h] [ebp-634h]
  const unsigned __int16 *v36; // [esp+0h] [ebp-630h]
  LPWSTR lpReturnedString; // [esp+8h] [ebp-628h] BYREF
  PWSTR v38; // [esp+Ch] [ebp-624h]
  int v39; // [esp+10h] [ebp-620h]
  unsigned __int16 v40[260]; // [esp+14h] [ebp-61Ch] BYREF
  WCHAR pszPath[260]; // [esp+21Ch] [ebp-414h] BYREF
  WCHAR pszStr1[260]; // [esp+424h] [ebp-20Ch] BYREF

  wcscpy(pszStr1, L".");
  v39 = 0;
  result = (HLOCAL)_AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 64, 0x1000u, &lpReturnedString);
  if ( (int)result < 0 )
    return result;
  v35 = a2;
  v3 = lpReturnedString;
  if ( (int)GetProfileSectionW(L"Extensions", lpReturnedString, 0x1000u) >= 4094 )
    return LocalFree(v3);
  v4 = v3;
  if ( !*v3 )
    return LocalFree(v3);
  do
  {
    v5 = StrChrW(v4, 0x3Du);
    if ( !v5 )
      goto LABEL_15;
    pszStr1[0] = 46;
    StringCchCopyNW(v4, v5 - v4, v35, (unsigned int)v36);
    if ( wcslen(pszStr1) > 4 )
      goto LABEL_15;
    v4 = v5 + 1;
    v38 = v5 + 1;
    if ( v5[1] == 32 )
    {
      do
        ++v4;
      while ( *v4 == 32 );
      v38 = v4;
    }
    v6 = StrChrW(v4, 0x5Eu);
    v7 = v6;
    if ( !v6 )
      goto LABEL_15;
    StringCchCopyNW(v4, v6 - v4, v35, (unsigned int)v36);
    if ( !_PathIsExe(pszPath) || ReservedExtension(pszStr1) )
      goto LABEL_15;
    if ( Reg_ShellOpenForExtension(pszPath, pszStr1, v8, v40, (int)v8, v4, (int)v35, v36) )
    {
      if ( !RegGetValueString(
              -2147483646,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
              pszStr1,
              v40,
              260) )
        SHRegSetString(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
          HKEY_LOCAL_MACHINE,
          pszStr1,
          v4,
          v35,
          v36);
LABEL_15:
      v9 = v39;
      goto LABEL_16;
    }
    if ( !StrCmpICW(pszStr1, L".dgw") )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"designw.exe ") )
      {
        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, L"HDesign", 0);
        v11 = 260;
        v12 = v40;
        do
        {
          if ( v11 == -2147483386 )
            break;
          v13 = *(unsigned __int16 *)((char *)v12 + (char *)L"HDesign" - (char *)v40);
          if ( !v13 )
            break;
          *v12++ = v13;
          --v11;
        }
        while ( v11 );
        if ( !v11 )
          --v12;
        *v12 = 0;
      }
    }
    if ( !StrCmpICW(pszStr1, L".WOC") )
    {
      v14 = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(v14, L"WINORG.EXE ") )
        goto LABEL_15;
    }
    SHRegSetString(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
      HKEY_LOCAL_MACHINE,
      pszStr1,
      v4,
      v35,
      v36);
    v15 = 260;
    v16 = pszPath;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v17 = v15 != 0 ? 260 - v15 : 0;
    if ( v15 )
    {
      v18 = &pszPath[v17];
      v19 = 260 - v17;
      if ( v17 == 260 )
        goto LABEL_43;
      v20 = 2147483646;
      v21 = (char *)((char *)L"%1" - (char *)v18);
      do
      {
        if ( !v20 )
          break;
        v22 = *(_WORD *)&v21[(_DWORD)v18];
        if ( !v22 )
          break;
        *v18++ = v22;
        --v20;
        --v19;
      }
      while ( v19 );
      v4 = v38;
      if ( !v19 )
LABEL_43:
        --v18;
      *v18 = 0;
    }
    v23 = v7 + 1;
    v39 = (int)pszStr1;
    if ( *v23 )
    {
      v24 = (unsigned __int16 *)v39;
      v25 = *v23;
      do
      {
        v26 = (unsigned __int16)CharLowerW((LPWSTR)v25);
        if ( v26 != (unsigned __int16)CharLowerW((LPWSTR)*v24) )
          break;
        ++v23;
        ++v24;
        v25 = *v23;
      }
      while ( *v23 );
      v4 = v38;
      if ( *v23 )
        StringCchCatW(260, pszPath, v23, (unsigned int)v35, v36);
    }
    if ( v40[0] )
      StringCchCopyW(260, (char *)pszStr1, v40, (unsigned int)v35, v36);
    v27 = 260;
    v28 = pszStr1;
    do
    {
      if ( !*v28 )
        break;
      ++v28;
      --v27;
    }
    while ( v27 );
    v29 = v27 != 0 ? 260 - v27 : 0;
    if ( v27 )
    {
      v30 = &pszStr1[v29];
      v31 = 260 - v29;
      if ( v29 == 260 )
        goto LABEL_63;
      v32 = 2147483646;
      v33 = (char *)((char *)L"\\shell\\open\\command" - (char *)v30);
      do
      {
        if ( !v32 )
          break;
        v34 = *(_WORD *)&v33[(_DWORD)v30];
        if ( !v34 )
          break;
        *v30++ = v34;
        --v32;
        --v31;
      }
      while ( v31 );
      if ( !v31 )
LABEL_63:
        --v30;
      *v30 = 0;
    }
    RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
    v9 = 1;
    v39 = 1;
LABEL_16:
    v4 += wcslen(v4) + 1;
  }
  while ( *v4 );
  if ( v9 )
    SHChangeNotify(0x8000000, 0, 0, 0);
  v3 = lpReturnedString;
  return LocalFree(v3);
}
