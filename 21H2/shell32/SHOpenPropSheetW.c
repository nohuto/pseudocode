/*
 * XREFs of SHOpenPropSheetW @ 0x1802DAAE0
 * Callers:
 *     sub_1802DA4A8 @ 0x1802DA4A8 (sub_1802DA4A8.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 * Callees:
 *     sub_180006750 @ 0x180006750 (sub_180006750.c)
 *     sub_180006798 @ 0x180006798 (sub_180006798.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_18005CB70 @ 0x18005CB70 (sub_18005CB70.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_1802DA364 @ 0x1802DA364 (sub_1802DA364.c)
 *     sub_1802DA7E0 @ 0x1802DA7E0 (sub_1802DA7E0.c)
 *     sub_1802DA8F0 @ 0x1802DA8F0 (sub_1802DA8F0.c)
 *     sub_18057D630 @ 0x18057D630 (sub_18057D630.c)
 *     sub_18057DD38 @ 0x18057DD38 (sub_18057DD38.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  IDataObject *v7; // r15
  unsigned int v8; // r14d
  LPCWSTR v9; // r12
  const WCHAR *v13; // rax
  BOOL v14; // esi
  DWORD *v15; // rax
  DWORD *v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // r15d
  HKEY *__attribute__((__org_arrdim(0,0))) v19; // r12
  HKEY v20; // rcx
  __int64 v21; // rdx
  DWORD v22; // ebx
  DWORD v23; // esi
  __int64 v24; // rax
  int v25; // r12d
  int v26; // r14d
  int v27; // ebx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  HKEY v30; // rdx
  int v31; // eax
  int v32; // ecx
  BOOL v33; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v36; // [rsp+34h] [rbp-CCh]
  UINT v37; // [rsp+38h] [rbp-C8h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v40; // [rsp+4Ch] [rbp-B4h]
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY *__attribute__((__org_arrdim(0,0))) v42; // [rsp+58h] [rbp-A8h]
  HWND hWnd; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR v44; // [rsp+68h] [rbp-98h]
  IDataObject *v45; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v47[12]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-18h]
  tagPOINT v50; // [rsp+F0h] [rbp-10h] BYREF
  IID v51; // [rsp+F8h] [rbp-8h] BYREF
  HKEY v52[64]; // [rsp+110h] [rbp+10h] BYREF
  char v53; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Name[64]; // [rsp+410h] [rbp+310h] BYREF
  _WORD v55[40]; // [rsp+490h] [rbp+390h] BYREF
  char v56[256]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v7 = pdtobj;
  v8 = ckeys;
  v9 = pStartPage;
  v37 = ckeys;
  v45 = pdtobj;
  v44 = pStartPage;
  sub_1801FDF84((__int64 *)pdtobj, 0LL, &v50);
  sub_18004A644((__int64 *)pdtobj, 0, (LPITEMIDLIST *)&pv);
  if ( !pszCaption )
  {
    sub_1802DA7E0((__int64)pdtobj, v56);
    pszCaption = (LPCWSTR)v56;
  }
  memset(v52, 0, sizeof(v52));
  v13 = (const WCHAR *)pv;
  if ( !ahkeys && pv )
  {
    v8 = sub_180006798((const ITEMIDLIST *)pv, (__int64)v52);
    v37 = v8;
    v13 = (const WCHAR *)pv;
    ahkeys = v52;
  }
  v14 = 1;
  if ( (unsigned int)sub_1801FDE94((__int64)&hWnd, v13, 1u, *(_QWORD *)&v50, &hWnd) )
  {
    v14 = 0;
    v40 = 0;
    memset(v47, 0, sizeof(v47));
    v47[1] = hWnd;
    v47[2] = hInstance;
    v47[7] = &v53;
    v47[0] = 0x200000100000060LL;
    v47[4] = pszCaption;
    if ( pStartPage )
    {
      HIDWORD(v47[0]) = 33554497;
      v47[6] = pStartPage;
    }
    v15 = sub_1800C51B0(16, 4);
    v16 = v15;
    if ( v15 )
    {
      if ( pclsidDefault )
      {
        v17 = -*(_QWORD *)&pclsidDefault->Data1;
        if ( !*(_QWORD *)&pclsidDefault->Data1 )
          v17 = -*(_QWORD *)pclsidDefault->Data4;
        if ( v17 )
          sub_18005CB70((__int64)v15, 0x7FFFFFFF, pclsidDefault);
      }
      v18 = 0;
      if ( v8 )
      {
        v19 = ahkeys;
        v42 = ahkeys;
        do
        {
          v20 = *v19;
          if ( *v19 )
          {
            v21 = 0LL;
            if ( v18 )
            {
              while ( ahkeys[v21] != v20 )
              {
                v21 = (unsigned int)(v21 + 1);
                if ( (unsigned int)v21 >= v18 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              if ( !RegOpenKeyExW(v20, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &hKey) )
              {
                pcbData = *v16;
                v51 = stru_180625EE0;
                if ( sub_1800546DC(hKey, 0LL, 0LL, 2u, v55, 0x27u) >= 0 )
                  SHCORE_200(v55, &v51);
                v22 = 0;
                v36 = 0;
                if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
                {
                  v23 = pcbData;
                  do
                  {
                    if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                    {
                      pcbData = 4;
                      if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                      {
                        if ( (unsigned int)SHCORE_200(Name, &v48)
                          || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                          && (unsigned int)SHCORE_200(Name, &v48) )
                        {
                          v24 = v48 - *(_QWORD *)&v51.Data1;
                          if ( v48 == *(_QWORD *)&v51.Data1 )
                            v24 = v49 - *(_QWORD *)v51.Data4;
                          v25 = *v16;
                          v26 = 0x7FFFFFFF;
                          if ( !v24 )
                            v26 = v23;
                          v27 = 0;
                          if ( v25 <= 0 )
                          {
LABEL_41:
                            sub_180043CB0((__int64)v16, v26, &v48);
                          }
                          else
                          {
                            while ( 1 )
                            {
                              v28 = (_QWORD *)sub_180040E20((__int64)v16, v27);
                              v29 = v48 - *v28;
                              if ( v48 == *v28 )
                                v29 = v49 - v28[1];
                              if ( !v29 )
                                break;
                              if ( ++v27 >= v25 )
                                goto LABEL_41;
                            }
                          }
                          v22 = v36;
                        }
                      }
                      RegCloseKey(hkey);
                    }
                    v36 = ++v22;
                  }
                  while ( !RegEnumKeyW(hKey, v22, Name, 0x40u) );
                  v8 = v37;
                  v19 = v42;
                }
                RegCloseKey(hKey);
              }
            }
          }
          ++v19;
          ++v18;
          v42 = v19;
        }
        while ( v18 < v8 );
        v14 = v40;
        v30 = ahkeys[v8 - 1];
        v9 = v44;
      }
      else
      {
        v30 = 0LL;
      }
      v7 = v45;
      v31 = sub_1802DA364(v16, (__int64)v30, (__int64)v47, (__int64)v45);
      if ( !v9 )
      {
        v32 = v47[6];
        if ( v31 >= 0 )
          v32 = v31;
        LODWORD(v47[6]) = v32;
      }
      sub_1800C5110((LPVOID *)v16);
    }
    if ( LODWORD(v47[5]) )
    {
      v33 = 0;
      if ( !v47[3] )
        v33 = sub_1802DA8F0((__int64)v7, (const WCHAR *)pv, (__int64)v47) != 0;
      if ( sub_18057DD38(v47) >= 0 )
        v14 = 1;
      if ( v33 && (v47[0] & 0x200000000LL) != 0 )
        DestroyIcon((HICON)v47[3]);
    }
    else
    {
      ShellMessageBoxWrapW(hInstance, 0LL, 8688LL);
      sub_18057D630(v47);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v52 )
    sub_180006750(v52, v8);
  CoTaskMemFree(pv);
  return v14;
}
