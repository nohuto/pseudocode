/*
 * XREFs of sub_18009AC5C @ 0x18009AC5C
 * Callers:
 *     SHELL32_AddToBackIconTable_0 @ 0x18008297C (SHELL32_AddToBackIconTable_0.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     sub_1800182F4 @ 0x1800182F4 (sub_1800182F4.c)
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18009C438 @ 0x18009C438 (sub_18009C438.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009AC5C(__int64 a1, __int64 a2, int *a3)
{
  LPVOID v4; // r15
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r14d
  int v11; // edi
  int v12; // eax
  int v13; // edi
  WCHAR *v14; // r9
  int v15; // eax
  int v16; // r12d
  int v17; // r13d
  const WCHAR *v18; // rbx
  int v19; // r12d
  __int64 v20; // rdi
  const WCHAR *FileNameW; // rax
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  WCHAR *v26; // rdx
  const WCHAR *v27; // rdi
  int *v28; // rcx
  int v29; // ebx
  int v30; // r12d
  __int64 v31; // rax
  __int64 v32; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v37; // [rsp+34h] [rbp-CCh]
  __int16 v38; // [rsp+36h] [rbp-CAh]
  int v39; // [rsp+38h] [rbp-C8h]
  const WCHAR *v40; // [rsp+40h] [rbp-C0h]
  WCHAR DestStr[260]; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+258h] [rbp+158h]
  int v43; // [rsp+25Ch] [rbp+15Ch]
  LPVOID pv[2]; // [rsp+260h] [rbp+160h] BYREF
  char v45[16]; // [rsp+270h] [rbp+170h] BYREF

  v4 = qword_180702440;
  v6 = -2147467259;
  v7 = sub_18009C438(*(unsigned int *)(a2 + 32));
  v10 = *a3;
  v11 = v7;
  if ( *a3 >= 0 )
    goto LABEL_7;
  if ( (*(_BYTE *)(a2 + 32) & 8) == 0 || (*(_BYTE *)(a2 + 32) & 0x20) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 24);
    v13 = v11 | 1;
    v14 = *(WCHAR **)(a2 + 16);
LABEL_4:
    v15 = sub_18009C000(v4, a2, 1LL, v14, v12, v13);
LABEL_5:
    v10 = v15;
    goto LABEL_6;
  }
  v34 = sub_1800182F4(*(_QWORD *)a2, DestStr);
  v8 = (unsigned int)(v34 - 1);
  if ( v34 == 1 )
  {
    v13 = v11 | 1;
    if ( v43 )
      v13 |= 0x10u;
    v12 = v42;
    v14 = DestStr;
    goto LABEL_4;
  }
  if ( v34 == 2 )
  {
    v10 = v42;
  }
  else
  {
    v35 = sub_1800BE934(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48), pv);
    v6 = v35;
    if ( v35 < 0 )
    {
      if ( v35 != -2147024882 )
      {
        v15 = sub_18009C000(v4, a2, 1LL, 0LL, 0, v11 | 3u);
        goto LABEL_5;
      }
    }
    else
    {
      v10 = sub_18009C000(v4, a2, 1LL, pv[0], *(_DWORD *)(a2 + 28), v11 | 2u);
      CoTaskMemFree(pv[0]);
    }
  }
LABEL_6:
  if ( v10 < 0 )
    return (unsigned int)v6;
LABEL_7:
  *a3 = v10;
  v16 = *(_DWORD *)(a2 + 32);
  if ( (v16 & 0x10) != 0 )
    return 0;
  v17 = *(_DWORD *)(a2 + 24);
  v18 = *(const WCHAR **)(a2 + 16);
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(v8, &stru_180627528, v9, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v19 = *((_DWORD *)v4 + 8) & v16;
  v20 = *((_QWORD *)v4 + 7);
  FileNameW = PathFindFileNameW(v18);
  v22 = 0;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v26 = (WCHAR *)L"shell32.dll";
    goto LABEL_15;
  }
  v23 = -1LL;
  do
    ++v23;
  while ( v18[v23] );
  if ( LCMapStringW(0x400u, 0x100u, v18, v23 + 1, DestStr, 260) )
  {
    v26 = DestStr;
LABEL_15:
    v27 = (const WCHAR *)sub_18003F010(v20, (__int64)v26);
    goto LABEL_16;
  }
  v27 = 0LL;
LABEL_16:
  if ( v27 )
  {
    v28 = (int *)*((_QWORD *)v4 + 3);
    v29 = v19 & *((_DWORD *)v4 + 8);
    if ( v28 )
      v22 = *v28;
    v30 = 0;
    v31 = sub_180040E20((__int64)v28, 0);
    if ( v22 <= 0 )
    {
LABEL_22:
      v32 = *((_QWORD *)v4 + 3);
      v40 = v27;
      v38 = 0x8000;
      v36 = v17;
      v37 = v29;
      v39 = v10;
      if ( (int)sub_180043CB0(v32, 0x7FFFFFFF, &v36) >= 0 )
      {
LABEL_23:
        dword_180701BC4 = 1;
        v6 = 0;
        goto LABEL_24;
      }
      v6 = -2147024882;
    }
    else
    {
      while ( *(const WCHAR **)(v31 + 16) != v27 || *(_DWORD *)v31 != v17 || *(unsigned __int16 *)(v31 + 4) != v29 )
      {
        ++v30;
        v31 += 24LL;
        if ( v30 >= v22 )
          goto LABEL_22;
      }
      *(_DWORD *)(v31 + 8) = v10;
      v6 = 1;
    }
    sub_18003F030(*((__int64 **)v4 + 7), v27, 2);
    if ( v6 >= 0 )
      goto LABEL_23;
  }
  else
  {
    v6 = -2147024882;
  }
LABEL_24:
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(v24, &stru_1806275A8, v25, 1u, (PEVENT_DATA_DESCRIPTOR)v45);
  return (unsigned int)v6;
}
