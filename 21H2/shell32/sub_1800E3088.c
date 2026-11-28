/*
 * XREFs of sub_1800E3088 @ 0x1800E3088
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     sub_1800E3764 @ 0x1800E3764 (sub_1800E3764.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     sub_18010846C @ 0x18010846C (sub_18010846C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012D144 @ 0x18012D144 (sub_18012D144.c)
 *     sub_1803D04B0 @ 0x1803D04B0 (sub_1803D04B0.c)
 *     sub_1804BD454 @ 0x1804BD454 (sub_1804BD454.c)
 *     sub_1804BD568 @ 0x1804BD568 (sub_1804BD568.c)
 *     sub_1804BD760 @ 0x1804BD760 (sub_1804BD760.c)
 *     sub_1804BD900 @ 0x1804BD900 (sub_1804BD900.c)
 *     sub_18057CAF0 @ 0x18057CAF0 (sub_18057CAF0.c)
 */

int __fastcall sub_1800E3088(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v7; // edi
  int v8; // esi
  int cchCount2; // r15d
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  _DWORD *v13; // rcx
  int v14; // r15d
  _DWORD *v15; // rax
  void *v16; // rcx
  _QWORD *v17; // rax
  _DWORD *v18; // rax
  _DWORD *v19; // rdi
  int *v20; // rax
  int v21; // esi
  __int64 v22; // rbp
  void *v23; // rcx
  _QWORD *v24; // rax
  int *v25; // rcx
  int v26; // esi
  __int64 v27; // rdi
  bool v28; // zf
  const WCHAR *v29; // rbp
  LCID ThreadLocale; // eax
  int v31; // eax
  int v32; // eax
  _DWORD *v33; // rax
  int v34; // edi
  int v35; // ecx
  __int64 v36; // rdx
  int *v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  int *v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rdx
  int v43; // eax
  bool v44; // zf
  int v45; // eax
  HWND v46; // rcx
  int result; // eax
  __int64 v48; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  WPARAM wParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(lParam) = a4;
  v4 = a4;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_180627608, a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW((LPCWSTR)a2);
  if ( *(_WORD *)a2 != 1 || (v10 = 1, *(_WORD *)(a2 + 2)) )
    v10 = 0;
  v11 = *(_DWORD *)(a1 + 1256);
  v12 = v11 & 0x100;
  LODWORD(wParam) = v12;
  if ( v10 || (v11 & 0x100) != 0 )
  {
    v13 = *(_DWORD **)(a1 + 1200);
    if ( *v13 )
    {
      v14 = 0;
      if ( *(_QWORD *)(a1 + 1224) )
      {
        sub_180054C10(*(LPVOID *)(a1 + 1224));
        v13 = *(_DWORD **)(a1 + 1200);
        *(_QWORD *)(a1 + 1224) = 0LL;
      }
      v15 = (_DWORD *)sub_18057CAF0(v13, 0LL);
      *(_QWORD *)(a1 + 1224) = v15;
      if ( v15 )
      {
        v8 = *v15 - 1;
        v7 = (*v15 != 0) - 1;
      }
      goto LABEL_48;
    }
  }
  if ( (v11 & 0x80u) != 0 )
  {
    v16 = *(void **)(a1 + 1208);
    v14 = 0;
    if ( v16 )
    {
      sub_180054C10(v16);
      *(_QWORD *)(a1 + 1208) = 0LL;
    }
    v17 = sub_180049F60(50);
    *(_QWORD *)(a1 + 1208) = v17;
    if ( v17 )
    {
      v18 = sub_1800B8AC0(0x28uLL);
      wParam = (WPARAM)v18;
      v19 = v18;
      if ( v18 )
      {
        v18[2] = 1;
        *(_QWORD *)v18 = &off_1805E3D20;
        *((_QWORD *)v18 + 2) = 0LL;
        *((_QWORD *)v18 + 3) = 0LL;
        v18[8] = 0;
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        if ( (int)sub_1804BD760(v19) >= 0 && (int)sub_1804BD454(v19, a2) >= 0 )
        {
          v20 = *(int **)(a1 + 1200);
          v21 = 0;
          if ( *v20 > 0 )
          {
            do
            {
              v22 = sub_180049680(v20, v21);
              if ( (unsigned int)sub_1804BD568(v22, a2, v19) )
                sub_18003EE20(*(_QWORD *)(a1 + 1208), 0x7FFFFFFF, v22);
              v20 = *(int **)(a1 + 1200);
              ++v21;
            }
            while ( v21 < *v20 );
            v4 = lParam;
          }
        }
        sub_1804BD900(v19);
      }
      v8 = **(_DWORD **)(a1 + 1208) - 1;
      goto LABEL_30;
    }
    goto LABEL_48;
  }
  v23 = *(void **)(a1 + 1224);
  if ( v23 )
  {
    sub_180054C10(v23);
    *(_QWORD *)(a1 + 1224) = 0LL;
  }
  v24 = sub_180049F60(50);
  *(_QWORD *)(a1 + 1224) = v24;
  if ( !v24 )
  {
    v14 = 0;
    goto LABEL_48;
  }
  v25 = *(int **)(a1 + 1200);
  v26 = 0;
  if ( *v25 <= 0 )
    goto LABEL_46;
  do
  {
    v27 = sub_180049680(v25, v26);
    if ( (unsigned __int8)sub_18012D144(&unk_180703B30) )
    {
      if ( !v27 )
        goto LABEL_44;
      v28 = CompareStringOrdinal(
              (LPCWCH)(*(_QWORD *)(v27 + 16) + 2LL * *(int *)(v27 + 8)),
              cchCount2,
              (LPCWCH)a2,
              cchCount2,
              1) == 2;
    }
    else
    {
      if ( !v27 )
        goto LABEL_44;
      v29 = (const WCHAR *)(*(_QWORD *)(v27 + 16) + 2LL * *(int *)(v27 + 8));
      ThreadLocale = GetThreadLocale();
      v31 = CompareStringW(ThreadLocale, 0x10001001u, v29, cchCount2, (PCNZWCH)a2, cchCount2);
      if ( !v31 )
        v31 = CompareStringW(0x800u, 0x10001001u, v29, cchCount2, (PCNZWCH)a2, cchCount2);
      v28 = v31 == 2;
    }
    if ( v28 )
      sub_18003EE20(*(_QWORD *)(a1 + 1224), 0x7FFFFFFF, v27);
LABEL_44:
    v25 = *(int **)(a1 + 1200);
    ++v26;
  }
  while ( v26 < *v25 );
  v24 = *(_QWORD **)(a1 + 1224);
  v12 = wParam;
  v4 = lParam;
LABEL_46:
  v8 = *(_DWORD *)v24 - 1;
  v14 = 0;
LABEL_30:
  v7 = (v8 != -1) - 1;
LABEL_48:
  if ( (*(_BYTE *)(a1 + 1252) & 0x10) != 0
    && *(_WORD *)a2
    && *(_WORD *)(a2 + 2) != 58
    && *(_WORD *)a2 != 92
    && *(_WORD *)(a2 + 2) != 92
    && (unsigned int)sub_1800DB404((const WCHAR *)a2) + 1 <= 1
    && (*(_WORD *)a2 != 119 || *(_WORD *)(a2 + 2) != 119 || *(_WORD *)(a2 + 4) != 119) )
  {
    v14 = 1;
  }
  *(_DWORD *)(a1 + 1252) &= ~0x20u;
  *(_DWORD *)(a1 + 1252) |= 32 * v14;
  *(_DWORD *)(a1 + 1244) = v14 + v8;
  *(_DWORD *)(a1 + 1240) = v7;
  if ( v14 )
  {
    v32 = v7;
    if ( v7 == -1 )
      v32 = 0;
    *(_DWORD *)(a1 + 1240) = v32;
  }
  v33 = *(_DWORD **)(a1 + 1216);
  if ( v33 && v7 != -1 )
  {
    *v33 = 0;
    v34 = 0;
    v35 = *(_DWORD *)(a1 + 1240);
    if ( *(_DWORD *)(a1 + 1244) - v35 >= 0 )
    {
      do
      {
        if ( *(_QWORD *)(a1 + 1208) )
        {
          v36 = v34;
          v37 = *(int **)(a1 + 1208);
        }
        else
        {
          v38 = v35 + v34;
          v37 = *(int **)(a1 + 1200);
          v36 = v38;
        }
        v39 = sub_180049680(v37, v36);
        sub_18003EE20(*(_QWORD *)(a1 + 1216), v34++, v39);
        v35 = *(_DWORD *)(a1 + 1240);
      }
      while ( v34 <= *(_DWORD *)(a1 + 1244) - v35 );
    }
    sub_180048510(*(int **)(a1 + 1216), (__int64)sub_1803D0710, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 1256) & 1) != 0 )
  {
    v40 = *(int **)(a1 + 1208);
    v41 = 0LL;
    if ( v40 )
    {
      v42 = 0LL;
      goto LABEL_75;
    }
    v40 = *(int **)(a1 + 1224);
    if ( v40 )
    {
      v42 = *(int *)(a1 + 1240);
LABEL_75:
      v41 = sub_180049680(v40, v42);
    }
    if ( (unsigned __int8)sub_18012D144(&unk_180703B30) )
    {
      if ( v41 )
      {
        v43 = *(_DWORD *)(a1 + 1240);
        if ( v43 != -1 )
        {
          if ( v43 == *(_DWORD *)(a1 + 1244) )
          {
            v44 = CompareStringOrdinal((LPCWCH)(*(_QWORD *)(v41 + 16) + 2LL * *(int *)(v41 + 8)), -1, (LPCWCH)a2, -1, 1) == 2;
            goto LABEL_85;
          }
          goto LABEL_86;
        }
      }
LABEL_89:
      sub_1800E3888(a1);
    }
    else
    {
      if ( !v41 )
        goto LABEL_89;
      v45 = *(_DWORD *)(a1 + 1240);
      if ( v45 == -1 )
        goto LABEL_89;
      if ( v45 == *(_DWORD *)(a1 + 1244) )
      {
        v44 = (unsigned int)sub_18010846C(
                              *(int *)(v41 + 8),
                              4097LL,
                              *(_QWORD *)(v41 + 16) + 2LL * *(int *)(v41 + 8),
                              0xFFFFFFFFLL,
                              a2,
                              -1) == 0;
LABEL_85:
        if ( v44 )
          goto LABEL_89;
      }
LABEL_86:
      v46 = *(HWND *)(a1 + 1288);
      if ( v46 )
        SendMessageW(v46, 0x102Fu, *(_DWORD *)(a1 + 1244) - *(_DWORD *)(a1 + 1240) + 1, 0LL);
      sub_180074FB0(a1);
      sub_1800E3764(a1);
    }
  }
  result = sub_1800E3744(a1);
  if ( !result || !v4 || *(_DWORD *)(a1 + 1240) == -1 || v10 || v12 )
  {
LABEL_98:
    if ( (qword_180705B40 & 1) != 0 )
      return sub_180051D3C(v48, (__int64)&unk_180627648, a2);
  }
  else
  {
    SendMessageW(*(HWND *)(a1 + 1128), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
    result = lstrlenW((LPCWSTR)a2);
    if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == result )
    {
      *(_DWORD *)(a1 + 1248) = -1;
      result = sub_1803D04B0(a1, 1LL);
      goto LABEL_98;
    }
  }
  return result;
}
