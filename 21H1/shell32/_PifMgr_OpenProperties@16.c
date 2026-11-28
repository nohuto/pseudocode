/*
 * XREFs of _PifMgr_OpenProperties@16 @ 0x69A187C0
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _SHELL32_PifMgr_OpenProperties@16 @ 0x69AD4980 (_SHELL32_PifMgr_OpenProperties@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _ULongSub@12 @ 0x69A16F3E (_ULongSub@12.c)
 *     _FlushPIFData@8 @ 0x69A178AB (_FlushPIFData@8.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _GetPIFDir@4 @ 0x69A17F4D (_GetPIFDir@4.c)
 *     _OpenPIFFile@8 @ 0x69A182DF (_OpenPIFFile@8.c)
 *     _PifMgr_CloseProperties@8 @ 0x69A18440 (_PifMgr_CloseProperties@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _StringCchCatW@12 @ 0x69A1936B (_StringCchCatW@12.c)
 */

HANDLE __stdcall PifMgr_OpenProperties(PCWSTR pszApp, PCWSTR pszPIF, UINT hInf, UINT flOpt)
{
  int v4; // ebx
  _DWORD *v5; // edi
  wchar_t *v6; // esi
  int v7; // ecx
  int v8; // eax
  PWSTR v9; // eax
  const WCHAR *v10; // eax
  PWSTR v11; // ecx
  int v12; // eax
  UINT ProfileIntW; // eax
  DWORD *v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  _DWORD *v18; // eax
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  DWORD *v22; // edx
  int v23; // eax
  int v24; // ecx
  _BYTE v26[12]; // [esp-4h] [ebp-9C4h]
  _BYTE v27[12]; // [esp-4h] [ebp-9C4h]
  size_t v28; // [esp+0h] [ebp-9C0h]
  size_t v29; // [esp+0h] [ebp-9C0h]
  const wchar_t *v30; // [esp+8h] [ebp-9B8h]
  STRSAFE_LPCWSTR v31; // [esp+8h] [ebp-9B8h]
  const wchar_t *v32; // [esp+8h] [ebp-9B8h]
  wchar_t *v33; // [esp+10h] [ebp-9B0h]
  int v34; // [esp+14h] [ebp-9ACh]
  const WCHAR *lpString1; // [esp+18h] [ebp-9A8h]
  int v36; // [esp+1Ch] [ebp-9A4h]
  int v37; // [esp+24h] [ebp-99Ch]
  _BYTE v38[4]; // [esp+30h] [ebp-990h] BYREF
  CHAR Props[2]; // [esp+88h] [ebp-938h] BYREF
  int v40; // [esp+8Ah] [ebp-936h]
  int v41[421]; // [esp+320h] [ebp-6A0h] BYREF
  WCHAR RootPathName[4]; // [esp+9B4h] [ebp-Ch] BYREF

  *(_DWORD *)v26 = 1108;
  v4 = 0;
  v36 = 0;
  v37 = 0;
  v34 = 0;
  v5 = LocalAlloc(0x40u, *(SIZE_T *)v26);
  if ( !v5 )
    return 0;
  *(_DWORD *)v26 = 520;
  v6 = (wchar_t *)LocalAlloc(0x40u, *(SIZE_T *)v26);
  if ( !v6 )
  {
    LocalFree(v5);
    return 0;
  }
  if ( (unsigned int)v5 > g_offHighestPropLink )
    g_offHighestPropLink = (int)v5;
  v5[8] = -1;
  v5[13] = -1;
  v7 = v5[4];
  *v5 = v5;
  v5[3] = 20554;
  if ( (flOpt & 1) != 0 )
    v7 |= 8u;
  v5[4] = v7 | flOpt & 0x8000;
  v8 = g_pplHead;
  v5[1] = g_pplHead;
  if ( v8 )
    *(_DWORD *)(v8 + 8) = v5;
  g_pplHead = (int)v5;
  StringCchCopyW((STRSAFE_LPWSTR)pszApp, *(size_t *)&v26[4], v30);
  StringCchCopyW(v6, v28, v31);
  v9 = StrRChrW(v6, 0, 0x5Cu);
  if ( v9 || (v9 = StrRChrW(v6, 0, 0x3Au)) != 0 )
  {
    v10 = v9 + 1;
    v33 = (wchar_t *)v10;
  }
  else
  {
    v10 = v6;
    v33 = v6;
  }
  v11 = StrRChrW(v10, 0, 0x2Eu);
  lpString1 = v11;
  if ( !v11 )
  {
    v11 = &v6[lstrlenW(v6)];
    lpString1 = v11;
  }
  v5[145] = v33 - v6;
  v5[146] = v11 - v6;
  if ( !*v11 )
  {
    StringCchCatW(L".PIF", *(size_t *)&v27[4], v32);
LABEL_24:
    v12 = 0;
    goto LABEL_25;
  }
  if ( !lstrcmpiW(v11, apszAppType) || !lstrcmpiW(lpString1, L".COM") || !lstrcmpiW(lpString1, L".BAT") )
  {
    StringCchCopyW(L".PIF", *(size_t *)&v27[4], v32);
    goto LABEL_24;
  }
  if ( lstrcmpiW(lpString1, L".PIF") )
    goto LABEL_73;
  v12 = 1;
  v34 = 1;
LABEL_25:
  if ( (flOpt & 2) != 0 )
    goto LABEL_46;
  if ( !v12 )
  {
    ProfileIntW = GetProfileIntW(L"PIF", (LPCWSTR)v5 + v5[145] + 294, -1);
    v5[8] = ProfileIntW;
    if ( ProfileIntW != -1 )
    {
      v5[4] |= 0x60u;
      StringCchCopyW((STRSAFE_LPWSTR)pszApp, *(size_t *)&v27[4], v32);
      goto LABEL_60;
    }
  }
  v5[4] |= 0x80u;
  v14 = v5 + 14;
  v15 = 2;
  v5[14] = 2;
  if ( !v34 || v33 == v6 )
  {
    v5[15] = 6029358;
    StringCchCopyW(v33, *(size_t *)&v27[4], v32);
    v16 = OpenPIFFile((WCHAR *)v5 + 30, v5 + 14);
    v15 = v5[14];
    v5[13] = v16;
    if ( v33 == v6 )
      goto LABEL_38;
    v14 = v5 + 14;
  }
  if ( v15 == 2 )
  {
    v17 = OpenPIFFile(v6, v14);
    v5[13] = v17;
    if ( v17 == -1 && v6[1] == 58 )
    {
      StringCchCopyW(v6, *(size_t *)&v27[4], v32);
      if ( GetDriveTypeW(RootPathName) == 3 )
        v36 = 1;
    }
  }
LABEL_38:
  v18 = v5 + 14;
  if ( v5[14] == 2 )
  {
    GetPIFDir(v33, 0);
    v19 = OpenPIFFile(g_szPIFDir, v5 + 14);
    v5[13] = v19;
    v20 = v19 == -1;
    v18 = v5 + 14;
    if ( !v20 )
      v5[4] |= 0x800u;
    if ( *v18 == 2 )
    {
      v5[13] = OpenPIFFile(v33, v5 + 14);
      v18 = v5 + 14;
    }
  }
  if ( v5[13] != -1 )
  {
    while ( 1 )
    {
LABEL_60:
      GetPIFData((unsigned int)v5);
      if ( pszPIF )
      {
        StringCchCopyW((STRSAFE_LPWSTR)pszPIF, *(size_t *)&v27[4], v32);
        v5[4] = v5[4] & 0xFFFFFF7E | 1;
        if ( !FlushPIFData((int)v5, 0) )
        {
          v4 = 1;
          goto LABEL_73;
        }
      }
      v4 = 0;
      if ( v34 || hInf == -1 || !PifMgr_GetProperties(v5, (PCSTR)1, Props, 658, 0) || !v37 && (v40 & 0x400) == 0 )
        goto LABEL_73;
      v4 = 0;
      if ( !PifMgr_GetProperties(v5, (PCSTR)0xC, v41, 1674, 0) )
        goto LABEL_73;
      v4 = 0;
      if ( GetAppsInfData((int)v5, Props, v41, (void *)hInf, (WCHAR *)pszApp, v36, v24) )
        goto LABEL_73;
      if ( v37 || (v40 & 0x400) == 0 )
      {
        if ( GetSystemDefaultLangID() == 1041 )
        {
          *(_DWORD *)v27 = 88;
          v4 = 0;
          memset(v38, 0, *(size_t *)v27);
          StringCchCopyA(ImeBatchFile, *(size_t *)&v27[4], (STRSAFE_LPCSTR)v32);
          PifMgr_SetProperties(v5, (PCSTR)0xA, v38, 88, 0);
        }
        goto LABEL_73;
      }
LABEL_46:
      v5[4] &= ~0x80u;
      v37 = 1;
      GetPIFDir(v33, 0);
      if ( !v36 )
        StringCchCopyW(g_szPIFDir, *(size_t *)&v27[4], v32);
      if ( g_szDefaultPIF[0] )
      {
        if ( g_szDefaultPIF[0] != 95 )
        {
          v22 = v5 + 14;
          goto LABEL_54;
        }
        if ( ULongSub((ULONG)RootPathName, *(ULONG *)&v27[4], *(ULONG **)&v27[8]) < 0 )
        {
          v4 = 0;
          goto LABEL_73;
        }
        StringCchCopyW(g_szDefaultPIF, v29, v32);
        v21 = OpenPIFFile(g_szPIFDir, v5 + 14);
        v20 = v5[14] == 2;
        v5[13] = v21;
        if ( v20 )
        {
          v22 = v5 + 14;
LABEL_54:
          v5[13] = OpenPIFFile(g_szDefaultPIF, v22);
        }
      }
      v23 = v5[4];
      if ( v5[13] == -1 )
      {
        v20 = v5[14] == 2;
        v5[4] = v23 | 0x1040;
        if ( v20 )
          g_szDefaultPIF[0] = 0;
      }
      else
      {
        v5[4] = v23 | 0x2000;
        StringCchCopyW((STRSAFE_LPWSTR)v5 + 30, *(size_t *)&v27[4], v32);
      }
      StringCchCopyW(v6, *(size_t *)&v27[4], v32);
    }
  }
  if ( *v18 == 2 && !v34 )
    goto LABEL_46;
LABEL_73:
  LocalFree(v6);
  if ( !v4 && v5[7] )
    return v5;
  PifMgr_CloseProperties(v5, 0);
  return 0;
}
