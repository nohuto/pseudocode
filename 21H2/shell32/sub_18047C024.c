/*
 * XREFs of sub_18047C024 @ 0x18047C024
 * Callers:
 *     sub_18047BFB8 @ 0x18047BFB8 (sub_18047BFB8.c)
 * Callees:
 *     sub_180006318 @ 0x180006318 (sub_180006318.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180055570 @ 0x180055570 (sub_180055570.c)
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 *     sub_18024007C @ 0x18024007C (sub_18024007C.c)
 */

__int64 __fastcall sub_18047C024(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // edx
  __int64 v4; // r13
  int v5; // ebx
  unsigned int v6; // r14d
  HMENU v7; // r12
  RESTRICTIONS *v8; // rax
  RESTRICTIONS *v9; // r15
  HKEY v10; // rcx
  RESTRICTIONS v11; // r13d
  DWORD v12; // r12d
  int *v13; // rsi
  char *v14; // rax
  int v15; // r15d
  int v16; // r14d
  int v17; // edi
  _QWORD *v18; // rcx
  char *v19; // rax
  HKEY *v20; // r13
  DWORD v21; // r12d
  int *v22; // rsi
  RESTRICTIONS v23; // r13d
  __int64 v24; // rax
  int v25; // r15d
  int v26; // r14d
  int v27; // edi
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // r14d
  UINT *v32; // rdi
  __int64 v33; // rdx
  UINT v34; // ecx
  int v35; // edi
  UINT MenuDefaultItem; // eax
  HWND v37; // rcx
  unsigned int v38; // eax
  _DWORD *v39; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  IUnknown *v43; // [rsp+50h] [rbp-B0h]
  RESTRICTIONS pvData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v45; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+70h] [rbp-90h] BYREF
  RESTRICTIONS *v48; // [rsp+78h] [rbp-88h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  HMENU v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  IID v53; // [rsp+A0h] [rbp-60h] BYREF
  HKEY *v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  IID v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  WCHAR Name[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+108h] [rbp+8h]
  __int128 v65; // [rsp+10Ch] [rbp+Ch]
  __int128 v66; // [rsp+11Ch] [rbp+1Ch]
  __int128 v67; // [rsp+12Ch] [rbp+2Ch]
  __int64 v68; // [rsp+13Ch] [rbp+3Ch]
  int v69; // [rsp+144h] [rbp+44h]

  v2 = a2;
  v50 = a2;
  v3 = *(_DWORD *)(a2 + 48);
  v4 = a1;
  v52 = a1;
  v5 = 0;
  v6 = -2147024882;
  v51 = sub_1800BCBA0(hInstance, v3);
  v7 = v51;
  if ( v51 )
  {
    lpMem = sub_1800C51B0(40, 4);
    v8 = (RESTRICTIONS *)sub_1800C51B0(16, 4);
    v48 = v8;
    v9 = v8;
    if ( lpMem && v8 )
    {
      v10 = *(HKEY *)(v2 + 40);
      if ( v10 && v10 != *(HKEY *)(v2 + 32) && !RegOpenKeyExW(v10, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        v11 = *v9;
        v12 = 0;
        v53 = stru_180625EE0;
        if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
        {
          v13 = (int *)v9;
          do
          {
            if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
            {
              v45 = 4;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &v45) || !SHRestricted(pvData) )
              {
                if ( (unsigned int)SHCORE_200(Name, &v54)
                  || (v45 = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&v45)) && (unsigned int)SHCORE_200(Name, &v54) )
                {
                  v14 = (char *)v54 - *(_QWORD *)&v53.Data1;
                  if ( v54 == *(HKEY **)&v53.Data1 )
                    v14 = (char *)(v55 - *(_QWORD *)v53.Data4);
                  v15 = *v13;
                  v16 = 0x7FFFFFFF;
                  v17 = 0;
                  if ( !v14 )
                    v16 = v11;
                  if ( v15 <= 0 )
                  {
LABEL_24:
                    sub_180043CB0((__int64)v13, v16, &v54);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v18 = (_QWORD *)sub_180040E20((__int64)v13, v17);
                      v19 = (char *)v54 - *v18;
                      if ( !v19 )
                        v19 = (char *)(v55 - v18[1]);
                      if ( !v19 )
                        break;
                      if ( ++v17 >= v15 )
                        goto LABEL_24;
                    }
                  }
                }
              }
              RegCloseKey(hkey);
            }
            ++v12;
          }
          while ( !RegEnumKeyW(hKey, v12, Name, 0x40u) );
          v2 = v50;
          v9 = v48;
        }
        RegCloseKey(hKey);
        v7 = v51;
      }
      v20 = (HKEY *)(v2 + 32);
      v54 = (HKEY *)(v2 + 32);
      if ( *(_QWORD *)(v2 + 32) && !RegOpenKeyExW(*v20, L"shellex\\DragDropHandlers", 0, 0x20019u, &hKey) )
      {
        pvData = *v9;
        v56 = stru_180625EE0;
        v21 = 0;
        if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
        {
          v22 = (int *)v48;
          v23 = pvData;
          do
          {
            if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
            {
              pvData = REST_NOSAVESET;
              if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &v45, (DWORD *)&pvData)
                || !SHRestricted((RESTRICTIONS)v45) )
              {
                if ( (unsigned int)SHCORE_200(Name, &v53)
                  || (pvData = REST_NOFIND, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pvData))
                  && (unsigned int)SHCORE_200(Name, &v53) )
                {
                  v24 = *(_QWORD *)&v53.Data1 - *(_QWORD *)&v56.Data1;
                  if ( *(_QWORD *)&v53.Data1 == *(_QWORD *)&v56.Data1 )
                    v24 = *(_QWORD *)v53.Data4 - *(_QWORD *)v56.Data4;
                  v25 = *v22;
                  v26 = 0x7FFFFFFF;
                  v27 = 0;
                  if ( !v24 )
                    v26 = v23;
                  if ( v25 <= 0 )
                  {
LABEL_48:
                    sub_180043CB0((__int64)v22, v26, &v53);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v28 = (_QWORD *)sub_180040E20((__int64)v22, v27);
                      v29 = *(_QWORD *)&v53.Data1 - *v28;
                      if ( !v29 )
                        v29 = *(_QWORD *)v53.Data4 - v28[1];
                      if ( !v29 )
                        break;
                      if ( ++v27 >= v25 )
                        goto LABEL_48;
                    }
                  }
                }
              }
              RegCloseKey(hkey);
            }
            ++v21;
          }
          while ( !RegEnumKeyW(hKey, v21, Name, 0x40u) );
          v2 = v50;
          v20 = v54;
          v9 = v48;
        }
        RegCloseKey(hKey);
        v7 = v51;
      }
      v30 = *(_QWORD *)(v2 + 8);
      *(_QWORD *)&v56.Data1 = v7;
      v43 = *(IUnknown **)(v52 + 16);
      pcbData = *(DWORD **)(v52 + 40);
      *(_QWORD *)v56.Data4 = 0x100000000000LL;
      v57 = 0x7FFF;
      v58 = 0LL;
      sub_180096014((int *)lpMem, v30, 1u, (__int64)v20, 0LL, (__int64)pcbData, &v56, 0, v9, 0LL, v43);
      v4 = v52;
    }
    v31 = 0;
    v32 = dword_18066DA70;
    do
    {
      if ( GetMenuState(v7, *v32, 0) != -1 )
      {
        v34 = v32[1];
        if ( (v34 & **(_DWORD **)(v2 + 24)) != 0 )
        {
          if ( v34 == *(_DWORD *)v2 )
            SetMenuDefaultItem(v7, *v32, 0);
        }
        else
        {
          RemoveMenu(v7, *v32, 0);
        }
      }
      ++v31;
      v32 += 2;
    }
    while ( v31 < 8 );
    v6 = 1;
    if ( (*(_BYTE *)(v4 + 48) & 1) != 0 || !*(_DWORD *)(v4 + 48) && **(_DWORD **)(v2 + 24) == *(_DWORD *)v2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v7, 0, 0);
      v37 = *(HWND *)(v4 + 32);
      v35 = MenuDefaultItem;
      if ( v37 )
        SetForegroundWindow(v37);
    }
    else
    {
      v35 = sub_18024007C(v7, v33, *(_DWORD *)(v2 + 16), *(_DWORD *)(v2 + 20), phkResult, *(HWND *)(v4 + 32));
    }
    if ( v35 )
    {
      if ( (unsigned int)(v35 - 4096) > 0x6FFF )
      {
        if ( v35 == -1 )
        {
          v6 = -2147024882;
        }
        else
        {
          v38 = 0;
          v39 = dword_18066DA70;
          while ( v35 != *v39 )
          {
            ++v38;
            v39 += 2;
            if ( v38 >= 8 )
              goto LABEL_78;
          }
          v5 = dword_18066DA70[2 * v38 + 1];
        }
        goto LABEL_78;
      }
      v60 = *(_QWORD *)(v4 + 32);
      *(_QWORD *)Name = 104LL;
      v62 = 0LL;
      v61 = (unsigned __int16)(v35 - 4096);
      v68 = 0LL;
      v69 = 0;
      v63 = 0LL;
      v64 = 1;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      sub_1802148F4(&Name[2]);
      sub_180055570((int *)lpMem, (__int64)Name, 0LL, 0LL);
    }
    v6 = 0;
LABEL_78:
    sub_1800C5110((LPVOID *)v9);
    sub_180006318(lpMem);
    DestroyMenu(v7);
    *(_DWORD *)(v2 + 52) = v35;
  }
  result = v6;
  **(_DWORD **)(v2 + 24) = v5;
  return result;
}
