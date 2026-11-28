/*
 * XREFs of sub_18009A870 @ 0x18009A870
 * Callers:
 *     sub_1800ADBF0 @ 0x1800ADBF0 (sub_1800ADBF0.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_1802A64BC @ 0x1802A64BC (sub_1802A64BC.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009A870(char *a1, char **a2, __int64 a3)
{
  char **v3; // rbp
  char **v4; // r14
  unsigned __int64 v6; // rdi
  char **i; // r8
  __int64 v8; // rax
  _WORD *v9; // rbx
  char *v10; // rax
  _WORD *v11; // rsi
  _WORD *v12; // rsi
  _WORD *v13; // r11
  char *v14; // r9
  int v15; // edi
  unsigned __int64 v16; // rax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  unsigned __int64 v19; // r10
  __int64 v20; // r8
  signed __int64 v21; // r9
  __int16 v22; // cx
  void *v23; // rsi
  DWORD LastError; // edi
  __int64 v26; // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  char v28; // [rsp+28h] [rbp-40h] BYREF
  char v29; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = &a2[a3];
  v4 = a2;
  v6 = 0LL;
  for ( i = a2; i != v3; ++i )
  {
    if ( *i )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&(*i)[2 * v8] );
    }
    else
    {
      v8 = 0LL;
    }
    v6 += v8;
  }
  v9 = 0LL;
  v10 = (char *)sub_180098770(&pv, 0LL, v6);
  v11 = 0LL;
  if ( &v29 != v10 )
  {
    v9 = *(_WORD **)v10;
    v11 = *(_WORD **)v10;
    *(_QWORD *)v10 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v11 )
  {
    v15 = -2147024882;
    v26 = 1708LL;
    goto LABEL_44;
  }
  v12 = &v11[v6];
  v13 = v9;
  if ( v4 == v3 )
  {
LABEL_26:
    if ( a1 == &v28 )
    {
      if ( v9 )
        CoTaskMemFree(v9);
    }
    else
    {
      v23 = *(void **)a1;
      if ( *(_QWORD *)a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v23);
        SetLastError(LastError);
      }
      *(_QWORD *)a1 = v9;
    }
    return 0LL;
  }
  while ( 1 )
  {
    v14 = *v4;
    if ( !*v4 )
      goto LABEL_25;
    v15 = 0;
    v16 = v12 + 1 - v13;
    if ( !v13 && v16 || v16 > 0x7FFFFFFF )
      v15 = -2147024809;
    if ( v15 < 0 )
    {
      if ( v16 )
        *v13 = 0;
      goto LABEL_24;
    }
    v17 = v13;
    v15 = 0;
    if ( !v16 )
      break;
    v18 = v13;
    v19 = 2147483646 - v16;
    v20 = 0LL;
    v21 = v14 - (char *)v13;
    while ( v19 + v16 )
    {
      v22 = *(_WORD *)((char *)v18 + v21);
      if ( !v22 )
        break;
      *v18 = v22;
      ++v20;
      ++v18;
      if ( !--v16 )
      {
        --v18;
        v15 = -2147024774;
        --v20;
        break;
      }
    }
    *v18 = 0;
    v17 = &v13[v20];
    if ( ((v15 + 0x80000000) & 0x80000000) != 0 || v15 == -2147024774 )
      goto LABEL_23;
LABEL_24:
    if ( v15 < 0 )
      goto LABEL_43;
LABEL_25:
    if ( ++v4 == v3 )
      goto LABEL_26;
  }
  if ( !*(_WORD *)v14 )
  {
LABEL_23:
    v13 = v17;
    goto LABEL_24;
  }
  if ( v13 )
  {
    v15 = -2147024774;
    goto LABEL_23;
  }
  v15 = -2147024809;
LABEL_43:
  v26 = 1716LL;
LABEL_44:
  sub_1800D1940(retaddr, v26, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", (unsigned int)v15);
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v15;
}
