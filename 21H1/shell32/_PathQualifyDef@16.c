/*
 * XREFs of _PathQualifyDef@16 @ 0x6996001F
 * Callers:
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     _PathQualify@4 @ 0x69A7DFB0 (_PathQualify@4.c)
 *     ?_CopyCommand@@YGHPBG0PAGK@Z @ 0x69AA1824 (-_CopyCommand@@YGHPBG0PAGK@Z.c)
 *     ?_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z @ 0x69AA1954 (-_QualifyWorkingDir@@YGHPBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PAGK@Z.c)
 *     ?GenerateGroupName@@YGXPAG0@Z @ 0x69C6F295 (-GenerateGroupName@@YGXPAG0@Z.c)
 *     ?_DDE_SaveLink@@YGJPAU_DDECONV@@PBG@Z @ 0x69C7053D (-_DDE_SaveLink@@YGJPAU_DDECONV@@PBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C70706 (-_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_WORD *__userpurge PathQualifyDef@<eax>(char *a1@<ecx>, unsigned int a2@<esi>, unsigned __int16 *a3, char a4)
{
  char *v4; // ebx
  _WORD *result; // eax
  char *p_pszPath; // esi
  int DriveNumberW; // eax
  __int16 v8; // dx
  char *v9; // edi
  char *v10; // eax
  WCHAR v11; // ax
  WCHAR v12; // cx
  WCHAR v13; // dx
  WCHAR v14; // cx
  __int16 v15; // cx
  __int16 v16; // dx
  WCHAR v17; // dx
  unsigned int v18; // kr04_4
  unsigned int v19; // [esp-4h] [ebp-430h]
  unsigned int v20; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v21; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v22; // [esp+4h] [ebp-428h]
  char *v23; // [esp+8h] [ebp-424h]
  PCWSTR ppszServer; // [esp+14h] [ebp-418h] BYREF
  WCHAR pszRoot[260]; // [esp+18h] [ebp-414h] BYREF
  WCHAR pszPath; // [esp+220h] [ebp-20Ch] BYREF
  WCHAR sz; // [esp+224h] [ebp-208h] BYREF
  char v29; // [esp+226h] [ebp-206h] BYREF

  v4 = a1;
  result = (_WORD *)StringCchCopyW(260, (char *)&pszPath, (unsigned __int16 *)a1, v20, v22);
  if ( (int)result >= 0 )
  {
    v19 = a2;
    FixSlashesAndColonW(&pszPath);
    v23 = v4 + 520;
    p_pszPath = (char *)&pszPath;
    if ( PathIsUNCEx(&pszPath, &ppszServer) )
    {
      p_pszPath = (char *)ppszServer;
      *(_WORD *)&v4[2 * (ppszServer - &pszPath)] = 0;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      if ( DriveNumberW == -1 )
      {
        if ( !a3 || StringCchCopyW(260, (char *)pszRoot, a3, v19, v21) < 0 )
        {
          pszRoot[0] = 0;
          result = (_WORD *)GetWindowsDirectoryW(pszRoot, 0x104u);
          if ( !result || (unsigned int)result >= 0x104 )
            return result;
          PathStripToRootW(pszRoot);
        }
        if ( pszPath == 92 )
          PathStripToRootW(pszRoot);
      }
      else
      {
        PathBuildRootW(pszRoot, DriveNumberW);
        p_pszPath = (char *)&sz;
        if ( sz == 92 )
          p_pszPath = &v29;
      }
      StringCchCopyW(260, v4, pszRoot, v19, v21);
    }
    v8 = 46;
    v9 = &v4[2 * wcslen((const unsigned __int16 *)v4)];
    if ( *(_WORD *)p_pszPath )
    {
      while ( 1 )
      {
        v10 = v4 + 520;
        if ( v9 >= v4 + 520 )
          goto LABEL_27;
        v11 = *(_WORD *)p_pszPath;
        if ( *(_WORD *)p_pszPath != 46 )
        {
LABEL_12:
          v12 = *(_WORD *)p_pszPath;
          if ( v9 > v4 && *((_WORD *)v9 - 1) != 92 )
          {
            *(_WORD *)v9 = 92;
            v9 += 2;
            v11 = *(_WORD *)p_pszPath;
            v12 = *(_WORD *)p_pszPath;
          }
          v13 = v12;
          if ( v12 )
          {
            v14 = v11;
            do
            {
              v13 = v14;
              if ( v14 == 92 )
                break;
              v13 = v14;
              if ( v9 >= v23 )
                break;
              p_pszPath += 2;
              *(_WORD *)v9 = v14;
              v9 += 2;
              v14 = *(_WORD *)p_pszPath;
              v13 = *(_WORD *)p_pszPath;
            }
            while ( *(_WORD *)p_pszPath );
            v4 = a1;
          }
          if ( !v13 )
            break;
LABEL_22:
          p_pszPath += 2;
          goto LABEL_23;
        }
        v15 = *((_WORD *)p_pszPath + 1);
        if ( v15 == 46 )
        {
          v16 = *((_WORD *)p_pszPath + 2);
          if ( !v16 || v16 == 92 )
          {
            *(_WORD *)v9 = 0;
            PathRemoveFileSpecW((LPWSTR)v4);
            v18 = wcslen((const unsigned __int16 *)v4);
            v11 = *(_WORD *)p_pszPath;
            v8 = *(_WORD *)p_pszPath;
            v9 = &v4[2 * v18];
            goto LABEL_42;
          }
          v8 = 46;
        }
        if ( v15 )
        {
          v8 = 46;
          if ( v15 != 92 )
            goto LABEL_12;
        }
LABEL_42:
        if ( v8 )
        {
          do
          {
            v17 = v11;
            if ( v11 == 92 )
              break;
            p_pszPath = (char *)CharNextW((LPCWSTR)p_pszPath);
            v11 = *(_WORD *)p_pszPath;
            v17 = *(_WORD *)p_pszPath;
          }
          while ( *(_WORD *)p_pszPath );
          v4 = a1;
          if ( v17 )
            goto LABEL_22;
        }
LABEL_23:
        if ( !*(_WORD *)p_pszPath )
          break;
        v8 = 46;
      }
    }
    v10 = v4 + 520;
    if ( v9 >= v4 + 520 )
LABEL_27:
      v9 = v10 - 2;
    *(_WORD *)v9 = 0;
    result = PathRemoveBackslashW((LPWSTR)v4);
    if ( (a4 & 1) == 0 && *(_WORD *)v4 )
    {
      result = CharPrevW((LPCWSTR)v4, (LPCWSTR)&v4[2 * wcslen((const unsigned __int16 *)v4)]);
      if ( *result == 46 )
        *result = 0;
    }
  }
  return result;
}
