/*
 * XREFs of PathQualifyDef @ 0x180102D5C
 * Callers:
 *     PathResolve @ 0x180102B80 (PathResolve.c)
 *     PathQualify @ 0x18025C690 (PathQualify.c)
 *     ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x180289FE4 (-_CopyCommand@@YAHPEBG0PEAGK@Z.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x18028A1A0 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804DC6F4 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804DDB9C (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804DDE70 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall PathQualifyDef(char *a1, __int64 a2, char *a3, char a4)
{
  __int64 result; // rax
  unsigned __int16 *v8; // r15
  WCHAR *p_sz; // rbx
  __int64 v10; // r14
  int DriveNumberW; // eax
  __int64 v12; // rax
  unsigned __int16 *v13; // rsi
  WCHAR v14; // ax
  WCHAR v15; // cx
  WCHAR v16; // ax
  unsigned __int16 *v17; // rax
  WCHAR v18; // dx
  __int64 v19; // rax
  WCHAR v20; // cx
  WCHAR *v21; // rax
  PCWSTR ppszServer; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v24; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR sz; // [rsp+3Eh] [rbp-CAh] BYREF
  WCHAR pszRoot[264]; // [rsp+248h] [rbp+140h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( (int)result >= 0 )
  {
    FixSlashesAndColonW(pszPath);
    v8 = (unsigned __int16 *)(a1 + 520);
    p_sz = pszPath;
    v10 = -1LL;
    if ( PathIsUNCEx(pszPath, &ppszServer) )
    {
      p_sz = (WCHAR *)ppszServer;
      *(_WORD *)&a1[2 * (ppszServer - pszPath)] = 0;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW == -1 )
      {
        if ( !a3 || (int)StringCchCopyW((char *)pszRoot, 260LL, a3) < 0 )
        {
          pszRoot[0] = 0;
          result = GetWindowsDirectoryW(pszRoot, 0x104u) - 1;
          if ( (unsigned int)result > 0x102 )
            return result;
          PathStripToRootW(pszRoot);
        }
        if ( pszPath[0] == 92 )
          PathStripToRootW(pszRoot);
      }
      else
      {
        PathBuildRootW(pszRoot, DriveNumberW);
        p_sz = (WCHAR *)&v24;
        if ( v24 == 92 )
          p_sz = &sz;
      }
      StringCchCopyW(a1, 260LL, (char *)pszRoot);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&a1[2 * v12] );
    v13 = (unsigned __int16 *)&a1[2 * v12];
    if ( *p_sz )
    {
      do
      {
        if ( v13 >= v8 )
          break;
        v14 = *p_sz;
        if ( *p_sz == 46 )
        {
          v18 = p_sz[1];
          if ( v18 == 46 && (!p_sz[2] || p_sz[2] == 92) )
          {
            *v13 = 0;
            PathRemoveFileSpecW((LPWSTR)a1);
            v19 = -1LL;
            do
              ++v19;
            while ( *(_WORD *)&a1[2 * v19] );
            v13 = (unsigned __int16 *)&a1[2 * v19];
            v14 = *p_sz;
            v20 = *p_sz;
LABEL_42:
            if ( v20 )
            {
              do
              {
                v20 = v14;
                if ( v14 == 92 )
                  break;
                p_sz = CharNextW(p_sz);
                v14 = *p_sz;
                v20 = *p_sz;
              }
              while ( *p_sz );
              v8 = (unsigned __int16 *)(a1 + 520);
            }
            v21 = p_sz + 1;
            if ( !v20 )
              v21 = p_sz;
            p_sz = v21;
            v16 = *v21;
            continue;
          }
          v20 = 46;
          if ( !v18 || v18 == 92 )
            goto LABEL_42;
        }
        v15 = *p_sz;
        if ( v13 > (unsigned __int16 *)a1 && *(v13 - 1) != 92 )
        {
          *v13 = 92;
          v14 = *p_sz;
          v15 = *p_sz;
          goto LABEL_19;
        }
        while ( v15 )
        {
          v15 = v14;
          if ( v14 == 92 || v13 >= v8 )
            break;
          *v13 = v14;
          v15 = *++p_sz;
          v14 = *p_sz;
LABEL_19:
          ++v13;
        }
        if ( !v15 )
          break;
        v16 = *++p_sz;
      }
      while ( v16 );
    }
    v17 = v8 - 1;
    if ( v13 < v8 )
      v17 = v13;
    *v17 = 0;
    result = (__int64)PathRemoveBackslashW((LPWSTR)a1);
    if ( (a4 & 1) == 0 && *(_WORD *)a1 )
    {
      do
        ++v10;
      while ( *(_WORD *)&a1[2 * v10] );
      result = (__int64)CharPrevW((LPCWSTR)a1, (LPCWSTR)&a1[2 * v10]);
      if ( *(_WORD *)result == 46 )
        *(_WORD *)result = 0;
    }
  }
  return result;
}
