/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z @ 0x69933ABB (-_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _HDXA_GetCommandString@24 @ 0x6995D75D (_HDXA_GetCommandString@24.c)
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?DCMIDMtoDFM@@YGJIPAI@Z @ 0x69A75E61 (-DCMIDMtoDFM@@YGJIPAI@Z.c)
 *     ?DFMtoDCMIDM@@YGJIPAI@Z @ 0x69A75E8B (-DFMtoDCMIDM@@YGJIPAI@Z.c)
 */

int __stdcall CDefFolderMenu::GetCommandString(
        HDSA *this,
        WCHAR *pszStr1,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        unsigned int cchBufferMax)
{
  HDSA *v6; // edx
  int result; // eax
  char *v8; // edi
  const struct ICIVERBTOIDMAP *v9; // ecx
  wchar_t **v10; // esi
  int v11; // eax
  const WCHAR *v12; // edx
  unsigned int v13; // ecx
  int v14; // edx
  __int16 v15; // ax
  HDSA v16; // esi
  struct _DSA *v17; // ecx
  char **v18; // eax
  unsigned int v19; // esi
  int (__thiscall *v20)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, char **, WCHAR *); // ecx
  int v21; // esi
  int (__thiscall *v22)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, _DWORD); // esi
  char *v23; // ecx
  char *v24; // [esp+0h] [ebp-22Ch]
  unsigned int *v25; // [esp+4h] [ebp-228h]
  int v26; // [esp+10h] [ebp-21Ch]
  LPCSTR *v27; // [esp+18h] [ebp-214h]
  WCHAR *v28; // [esp+18h] [ebp-214h]
  int v29; // [esp+18h] [ebp-214h]
  char *v30; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR pwszDst[260]; // [esp+20h] [ebp-20Ch] BYREF

  v6 = this;
  result = -2147024809;
  v8 = lpBuffer;
  v9 = (const struct ICIVERBTOIDMAP *)cchBufferMax;
  v26 = 1;
  if ( (unsigned int)pszStr1 >> 16 )
  {
    result = HDXA_GetCommandString(this[27], (unsigned int)pszStr1, a3, (int)a4, (int)lpBuffer, cchBufferMax);
    if ( !result )
      return result;
    v18 = &off_69804094;
    v19 = 0;
    v27 = (LPCSTR *)&off_69804094;
    do
    {
      if ( !StrCmpICW(pszStr1, (LPCWSTR)*(v18 - 1)) || !StrCmpICA((LPCSTR)pszStr1, *v27) )
      {
        DCMIDMtoDFM((unsigned int)v24, v25);
        v6 = this;
        LOWORD(v9) = cchBufferMax;
        v29 = (int)v30;
        goto LABEL_51;
      }
      ++v19;
      v18 = (char **)(v27 + 4);
      v27 += 4;
    }
    while ( v19 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v28 = pszStr1;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)pszStr1, pwszDst, 260);
      v28 = pwszDst;
    }
    v20 = *(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, char **, WCHAR *))(*(_DWORD *)this[13] + 12);
    if ( v20(v20, this[13], this[17], this[18], this[14], 13, &v30, v28) >= 0 )
    {
      v21 = (int)v30;
      v6 = this;
      LOWORD(v9) = cchBufferMax;
      goto LABEL_50;
    }
    return -2147024809;
  }
  if ( pszStr1 < (WCHAR *)this[21] )
    goto LABEL_3;
  v16 = this[22];
  if ( pszStr1 < (WCHAR *)v16 )
  {
    v21 = (char *)pszStr1 - (char *)this[21];
  }
  else
  {
    if ( pszStr1 < (WCHAR *)this[23] )
    {
      v17 = this[27];
      v30 = (char *)((char *)pszStr1 - (char *)v16);
      result = HDXA_GetCommandString(v17, (char *)pszStr1 - (char *)v16, a3, (int)a4, (int)lpBuffer, cchBufferMax);
      if ( result < 0 || (a3 || *lpBuffer) && (a3 != 4 || *(_WORD *)lpBuffer) )
        return result;
      return -2147024809;
    }
    if ( pszStr1 >= (WCHAR *)this[24] )
      return result;
    v21 = (char *)pszStr1 - (char *)this[23];
  }
  v30 = (char *)v21;
LABEL_50:
  v29 = v21;
LABEL_51:
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        result = (*(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, char *))(*(_DWORD *)v6[13] + 12))(
                   *(_DWORD *)(*(_DWORD *)v6[13] + 12),
                   v6[13],
                   this[17],
                   this[18],
                   this[14],
                   5,
                   (unsigned __int16)v29 | ((unsigned __int16)v9 << 16),
                   lpBuffer);
        break;
      case 2u:
LABEL_57:
        v22 = *(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, _DWORD))(*(_DWORD *)v6[13] + 12);
        result = v22(v22, v6[13], v6[17], v6[18], v6[14], 9, v29, 0);
        break;
      case 4u:
        result = (*(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, char *))(*(_DWORD *)v6[13] + 12))(
                   *(_DWORD *)(*(_DWORD *)v6[13] + 12),
                   v6[13],
                   this[17],
                   this[18],
                   this[14],
                   15,
                   (unsigned __int16)v29 | ((unsigned __int16)v9 << 16),
                   lpBuffer);
        break;
      case 5u:
        result = (*(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, char *))(*(_DWORD *)v6[13] + 12))(
                   *(_DWORD *)(*(_DWORD *)v6[13] + 12),
                   v6[13],
                   this[17],
                   this[18],
                   this[14],
                   11,
                   (unsigned __int16)v29 | ((unsigned __int16)v9 << 16),
                   lpBuffer);
        break;
      case 6u:
        goto LABEL_57;
      default:
        return -2147467263;
    }
  }
  else
  {
    result = (*(int (__thiscall **)(_DWORD, HDSA, HDSA, HDSA, HDSA, int, int, char *))(*(_DWORD *)v6[13] + 12))(
               *(_DWORD *)(*(_DWORD *)v6[13] + 12),
               v6[13],
               this[17],
               this[18],
               this[14],
               16,
               (unsigned __int16)v29 | ((unsigned __int16)v9 << 16),
               lpBuffer);
  }
  if ( result != 1 )
    return result;
  result = DFMtoDCMIDM((unsigned int)v24, v25);
  if ( result < 0 )
    return result;
  v9 = (const struct ICIVERBTOIDMAP *)cchBufferMax;
LABEL_3:
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
        return _CmdIDToMap((unsigned int)&off_69804090, (int)v24, (const struct ICIVERBTOIDMAP *)v25) == 0;
      if ( a3 == 4 )
        goto LABEL_7;
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return -2147467263;
        return _CmdIDToMap((unsigned int)&off_69804090, (int)v24, (const struct ICIVERBTOIDMAP *)v25) == 0;
      }
    }
    return SHMapCmdIDToHelpText(g_hinst, (unsigned int)&off_69804090, (HINSTANCE)lpBuffer, v9, v24, (unsigned int)v25);
  }
LABEL_7:
  v10 = &off_69804090;
  if ( (unsigned int)pszStr1 >> 16 )
  {
    if ( (a3 & 4) != 0 )
    {
      while ( !*v10 || StrCmpICW(pszStr1, *v10) )
      {
        v10 += 4;
        if ( v10[2] == (wchar_t *)-1 )
          goto LABEL_78;
      }
    }
    else
    {
      while ( !v10[1] || StrCmpICA((LPCSTR)pszStr1, (LPCSTR)v10[1]) )
      {
        v10 += 4;
        if ( v10[2] == (wchar_t *)-1 )
        {
LABEL_78:
          v10 = 0;
          break;
        }
      }
    }
  }
  else
  {
    v11 = 17;
    while ( (WCHAR *)v11 != pszStr1 )
    {
      v11 = (int)v10[6];
      v10 += 4;
      if ( v11 == -1 )
        goto LABEL_78;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    if ( !v10 || (v12 = *v10) == 0 )
    {
      v26 = 0;
      v12 = &pszSubIdList;
    }
    v13 = cchBufferMax;
    if ( cchBufferMax )
    {
      if ( cchBufferMax <= 0x7FFFFFFF )
      {
        v14 = (char *)v12 - lpBuffer;
        do
        {
          if ( !(v13 + 2147483646 - cchBufferMax) )
            break;
          v15 = *(_WORD *)&v8[v14];
          if ( !v15 )
            break;
          *(_WORD *)v8 = v15;
          v8 += 2;
          --v13;
        }
        while ( v13 );
        if ( !v13 )
          v8 -= 2;
      }
      *(_WORD *)v8 = 0;
    }
  }
  else
  {
    if ( v10 && (v23 = (char *)v10[1]) != 0 )
    {
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v23 = (char *)word_6984B622;
    }
    StringCchCopyA(v23, (unsigned int)v24, (const char *)v25);
  }
  return v26 != 0 ? 0 : -2147467259;
}
