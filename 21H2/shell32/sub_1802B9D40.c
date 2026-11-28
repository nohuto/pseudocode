/*
 * XREFs of sub_1802B9D40 @ 0x1802B9D40
 * Callers:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_1802BA3D0 @ 0x1802BA3D0 (sub_1802BA3D0.c)
 * Callees:
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     sub_180232604 @ 0x180232604 (sub_180232604.c)
 *     sub_1802B925C @ 0x1802B925C (sub_1802B925C.c)
 *     sub_1802BA234 @ 0x1802BA234 (sub_1802BA234.c)
 */

__int64 __fastcall sub_1802B9D40(__int64 a1, __int64 a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // r9
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // r15
  _DWORD *v15; // rsi
  _WORD *v16; // rcx
  _DWORD *v17; // r12
  char *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  _WORD *v22; // rcx
  __int64 v23; // r8
  const WCHAR *v24; // r8
  unsigned __int64 v25; // rdi
  char *v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+50h] BYREF
  _DWORD *v31; // [rsp+A8h] [rbp+58h] BYREF

  v3 = sub_1802BA234(a1, &xmmword_180626070, &v27, &v30);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)v30;
    if ( a2 )
    {
      v30 = 0LL;
      v5 = 0LL;
      if ( (_DWORD)v4 )
      {
        v6 = (unsigned int)v4;
        v7 = v27 + 8;
        do
        {
          if ( *((_WORD *)v7 - 4) == 8209 )
          {
            v8 = *(_QWORD *)(*(_QWORD *)v7 + 16LL);
            if ( v8 )
            {
              v9 = *(_QWORD *)(v8 + 40);
              if ( v9 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( *(_WORD *)(v9 + 2 * v10) );
              }
              else
              {
                v10 = 0LL;
              }
              v11 = *(_QWORD *)(v8 + 24);
              v12 = v10 + v5;
              if ( v11 )
              {
                v13 = -1LL;
                do
                  ++v13;
                while ( *(_WORD *)(v11 + 2 * v13) );
              }
              else
              {
                v13 = 0LL;
              }
              v5 = v12 + v13 + 2;
            }
          }
          v7 += 24;
          --v6;
        }
        while ( v6 );
        v30 = v5;
      }
      v14 = (unsigned int)(48 * (v4 - 1) + 56);
      v3 = sub_180232604(v14, 64, v14 + 2 * v5, &v31);
      if ( v3 >= 0 )
      {
        v15 = v31;
        *v31 = v4;
        v16 = (_WORD *)((char *)v15 + v14);
        v31 = (_DWORD *)((char *)v15 + v14);
        if ( (_DWORD)v4 )
        {
          v17 = v15 + 8;
          v18 = v27 + 8;
          v28 = v4;
          v19 = v4;
          do
          {
            if ( *((_WORD *)v18 - 4) == 8209 )
            {
              v20 = *(_QWORD *)(*(_QWORD *)v18 + 16LL);
              v29 = v20;
              if ( v20 )
              {
                *(_OWORD *)(v17 - 6) = *(_OWORD *)v20;
                *v17 = (_DWORD)v16 - (_DWORD)v15;
                sub_180105504(v16, v5, *(const WCHAR **)(v20 + 24), &v31, &v30, 0x100u);
                v21 = v30;
                v22 = (_WORD *)v31 + 1;
                v23 = v29;
                v17[4] = (_DWORD)v31 + 2 - (_DWORD)v15;
                v31 = v22;
                v24 = *(const WCHAR **)(v23 + 40);
                v30 = v21 - 1;
                sub_180105504(v22, v21 - 1, v24, &v31, &v30, 0x100u);
                v25 = v30;
                v16 = (_WORD *)v31 + 1;
                *((_QWORD *)v17 - 1) = 0LL;
                v5 = v25 - 1;
                *((_QWORD *)v17 + 1) = 0LL;
                v19 = v28;
                v31 = v16;
                v30 = v5;
              }
            }
            v18 += 24;
            v17 += 12;
            v28 = --v19;
          }
          while ( v19 );
        }
        *(_DWORD *)a2 = 1;
        *(_QWORD *)(a2 + 8) = v15;
      }
    }
    sub_1802B925C((void **)&v27, v4);
  }
  return (unsigned int)v3;
}
