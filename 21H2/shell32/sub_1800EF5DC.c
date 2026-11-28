/*
 * XREFs of sub_1800EF5DC @ 0x1800EF5DC
 * Callers:
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     PathQualify @ 0x18025E670 (PathQualify.c)
 *     sub_18028B334 @ 0x18028B334 (sub_18028B334.c)
 *     sub_18028B4F0 @ 0x18028B4F0 (sub_18028B4F0.c)
 *     sub_1804DDA74 @ 0x1804DDA74 (sub_1804DDA74.c)
 *     sub_1804DEF1C @ 0x1804DEF1C (sub_1804DEF1C.c)
 *     sub_1804DF1F0 @ 0x1804DF1F0 (sub_1804DF1F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EF5DC(WCHAR *lpszStart, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax
  LPCWSTR v8; // r15
  WCHAR *p_sz; // rbx
  __int64 v10; // r14
  unsigned int DriveNumberW; // eax
  __int64 v12; // rax
  WCHAR *v13; // rsi
  WCHAR v14; // ax
  WCHAR v15; // cx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  WCHAR v18; // dx
  __int64 v19; // rax
  WCHAR v20; // cx
  WCHAR *v21; // rax
  PCWSTR ppszServer; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v24; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR sz; // [rsp+3Eh] [rbp-CAh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF

  result = sub_180092E30(pszPath, 260LL, (__int64)lpszStart);
  if ( (int)result >= 0 )
  {
    api_ms_win_shlwapi_ie_l1_1_0_448(pszPath);
    v8 = lpszStart + 260;
    p_sz = pszPath;
    v10 = -1LL;
    if ( PathIsUNCEx(pszPath, &ppszServer) )
    {
      p_sz = (WCHAR *)ppszServer;
      lpszStart[ppszServer - pszPath] = 0;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW == -1 )
      {
        if ( !a3 || (int)sub_180092E30(Buffer, 260LL, a3) < 0 )
        {
          Buffer[0] = 0;
          result = GetWindowsDirectoryW(Buffer, 0x104u) - 1;
          if ( (unsigned int)result > 0x102 )
            return result;
          PathStripToRootW(Buffer);
        }
        if ( pszPath[0] == 92 )
          PathStripToRootW(Buffer);
      }
      else
      {
        api_ms_win_shcore_path_l1_1_0_172(Buffer, DriveNumberW);
        p_sz = (WCHAR *)&v24;
        if ( v24 == 92 )
          p_sz = &sz;
      }
      sub_180092E30(lpszStart, 260LL, (__int64)Buffer);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( lpszStart[v12] );
    v13 = &lpszStart[v12];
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
            PathRemoveFileSpecW(lpszStart);
            v19 = -1LL;
            do
              ++v19;
            while ( lpszStart[v19] );
            v13 = &lpszStart[v19];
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
              v8 = lpszStart + 260;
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
        if ( v13 > lpszStart && *(v13 - 1) != 92 )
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
    v17 = (WCHAR *)(v8 - 1);
    if ( v13 < v8 )
      v17 = v13;
    *v17 = 0;
    result = (__int64)PathRemoveBackslashW(lpszStart);
    if ( (a4 & 1) == 0 && *lpszStart )
    {
      do
        ++v10;
      while ( lpszStart[v10] );
      result = (__int64)CharPrevW(lpszStart, &lpszStart[v10]);
      if ( *(_WORD *)result == 46 )
        *(_WORD *)result = 0;
    }
  }
  return result;
}
