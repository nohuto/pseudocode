/*
 * XREFs of sub_18004AE40 @ 0x18004AE40
 * Callers:
 *     sub_18004ACE0 @ 0x18004ACE0 (sub_18004ACE0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18004AE40(__int64 a1, __int64 a2, PSTR *a3)
{
  int v6; // edx
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rcx
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // esi
  const WCHAR *v17; // rcx
  PSTR v18; // rdi
  PSTR v19; // rax
  const WCHAR *v20; // rcx
  CHAR *v21; // rdi
  CHAR *v22; // rax
  const WCHAR *v23; // rcx
  CHAR *v24; // rdi

  *a3 = 0LL;
  memset((void *)(a2 + 8), 0, 0x60uLL);
  *(_DWORD *)a2 = 104;
  *(_DWORD *)(a2 + 4) = 17664;
  if ( (*(_DWORD *)(a1 + 184) & 0x4000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = 67126528;
    v6 = 603997440;
  }
  else
  {
    v6 = 536888576;
  }
  v7 = &pszStart;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 136);
  v8 = &pszStart;
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 148);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 240) )
    v8 = *(const WCHAR **)(a1 + 240);
  *(_QWORD *)(a2 + 80) = v8;
  if ( *(_DWORD *)(a1 + 204) )
  {
    *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 152);
    *(_DWORD *)(a2 + 4) = v6;
  }
  v9 = (unsigned int)WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 104), -1, 0LL, 0, 0LL, 0LL);
  v10 = WideCharToMultiByte(0, 0, *(LPCWCH *)(a1 + 96), -1, 0LL, 0, 0LL, 0LL);
  if ( *(_QWORD *)(a1 + 240) )
    v7 = *(const WCHAR **)(a1 + 240);
  v11 = v10;
  v12 = WideCharToMultiByte(0, 0, v7, -1, 0LL, 0, 0LL, 0LL);
  v13 = v11 + v9;
  v14 = v12;
  if ( (int)v11 + (int)v9 < (unsigned int)v9 )
    return (unsigned int)-2147024362;
  v15 = v13 + v12;
  if ( (unsigned int)v15 < v13 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v16 = 0;
    if ( (_DWORD)v15 )
    {
      v16 = sub_1800484CC(v15, 64, (unsigned int)v15, a3);
      if ( v16 >= 0 )
      {
        v17 = *(const WCHAR **)(a2 + 64);
        v18 = *a3;
        if ( v17 )
        {
          SHUnicodeToAnsi(v17, *a3, v9);
          v19 = v18;
        }
        else
        {
          v19 = 0LL;
        }
        v20 = *(const WCHAR **)(a2 + 72);
        v21 = &v18[v9];
        *(_QWORD *)(a2 + 16) = v19;
        if ( v20 )
        {
          SHUnicodeToAnsi(v20, v21, v11);
          v22 = v21;
        }
        else
        {
          v22 = 0LL;
        }
        v23 = *(const WCHAR **)(a2 + 80);
        v24 = &v21[v11];
        *(_QWORD *)(a2 + 24) = v22;
        if ( v23 )
          SHUnicodeToAnsi(v23, v24, v14);
        else
          v24 = 0LL;
        *(_QWORD *)(a2 + 32) = v24;
      }
    }
  }
  return (unsigned int)v16;
}
