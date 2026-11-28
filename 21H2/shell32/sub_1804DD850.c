/*
 * XREFs of sub_1804DD850 @ 0x1804DD850
 * Callers:
 *     sub_1804DE2F8 @ 0x1804DE2F8 (sub_1804DE2F8.c)
 * Callees:
 *     sub_1804DD684 @ 0x1804DD684 (sub_1804DD684.c)
 *     sub_1804DDC34 @ 0x1804DDC34 (sub_1804DDC34.c)
 *     sub_1804DE844 @ 0x1804DE844 (sub_1804DE844.c)
 */

char *__fastcall sub_1804DD850(_WORD *a1, __int64 a2, int a3)
{
  _WORD *v3; // rbx
  int v4; // r12d
  unsigned int v5; // ebp
  int v6; // esi
  unsigned int v8; // r15d
  char *v9; // rax
  __int16 v10; // dx
  char *v11; // rdi
  _WORD *v13; // rax
  __int64 v14; // rdx
  _WORD *v15; // r14
  char *v16; // rax
  char *v17; // rbx
  const WCHAR *v18; // rax
  __int64 v19; // rsi
  unsigned int v20; // r14d
  _WORD *v21; // rax
  int v22; // r8d
  _WORD *v23; // rbx
  _WORD *v24; // rax
  unsigned int v25; // edx
  int v26; // r8d
  char *v27; // rax
  _WORD *v28; // rax
  _WORD *v29; // rbx
  __int16 v30; // ax

  v3 = a1;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v8 = 128;
  v9 = (char *)GlobalAlloc(0x40u, 0x200uLL);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( *v3 == v10 )
        goto LABEL_29;
      v13 = (_WORD *)sub_1804DE844(v3);
      v15 = v13;
      if ( *v13 == (_WORD)v14 )
        break;
      if ( *v13 != 91 )
        goto LABEL_31;
      if ( v6 + 2 >= v8 )
      {
        v8 += 128;
        v16 = (char *)GlobalReAlloc(v11, 4LL * v8, 2u);
        if ( !v16 )
          goto LABEL_31;
        v11 = v16;
      }
      v17 = &v11[4 * v6];
      v18 = sub_1804DD684((__int64)(v15 + 1), v14, v17);
      if ( *(_DWORD *)v17 == -1 )
        goto LABEL_31;
      if ( a3 && *(_DWORD *)v17 == 2 )
        v5 = 1;
      v19 = (unsigned int)(v6 + 1);
      v20 = 0;
      v21 = (_WORD *)sub_1804DE844(v18);
      v23 = v21;
      if ( *v21 == 40 )
      {
        v24 = (_WORD *)sub_1804DE844(v21 + 1);
        while ( 1 )
        {
          v29 = v24;
          v30 = *v24;
          if ( v30 == 41 )
            break;
          if ( !v30 )
            goto LABEL_31;
          if ( v20 + (_DWORD)v19 + 2 >= v8 )
          {
            v8 += 128;
            v27 = (char *)GlobalReAlloc(v11, 4LL * v8, 2u);
            v25 = 0;
            if ( !v27 )
              goto LABEL_31;
            v11 = v27;
            v26 = 1;
          }
          if ( v5 )
          {
            if ( v20 )
              v5 = v25;
          }
          v20 += v26;
          v28 = (_WORD *)sub_1804DDC34(a1, v29, &v11[4 * (unsigned int)v19 + 4 * (unsigned __int64)v20], v5);
          v29 = v28;
          if ( !v28 )
            goto LABEL_31;
          if ( !*v28 )
            break;
          v24 = (_WORD *)sub_1804DE844(v28);
          v26 = v25 + 1;
        }
        v23 = (_WORD *)sub_1804DE844(v29 + 1);
      }
      *(_DWORD *)&v11[4 * v19] = v20;
      v4 += v22;
      v6 = v20 + v19 + 1;
      if ( *v23 != 93 )
        goto LABEL_31;
      v3 = v23 + 1;
    }
    if ( v4 )
    {
LABEL_29:
      *(_DWORD *)&v11[4 * v6] = -1;
      return v11;
    }
LABEL_31:
    GlobalFree(v11);
  }
  return 0LL;
}
