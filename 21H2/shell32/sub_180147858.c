/*
 * XREFs of sub_180147858 @ 0x180147858
 * Callers:
 *     sub_18013DF98 @ 0x18013DF98 (sub_18013DF98.c)
 * Callees:
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 *     sub_18013BD64 @ 0x18013BD64 (sub_18013BD64.c)
 *     sub_18013BE7C @ 0x18013BE7C (sub_18013BE7C.c)
 *     sub_18013BF6C @ 0x18013BF6C (sub_18013BF6C.c)
 *     sub_18013C17C @ 0x18013C17C (sub_18013C17C.c)
 *     sub_18013C4A8 @ 0x18013C4A8 (sub_18013C4A8.c)
 *     sub_18013C4D8 @ 0x18013C4D8 (sub_18013C4D8.c)
 *     sub_18013DDE4 @ 0x18013DDE4 (sub_18013DDE4.c)
 *     sub_18013DE40 @ 0x18013DE40 (sub_18013DE40.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

char __fastcall sub_180147858(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  unsigned __int16 *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  char result; // al
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rdx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  bool v20; // zf
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rax
  const char *v27; // [rsp+20h] [rbp-60h] BYREF
  char v28; // [rsp+28h] [rbp-58h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  const char *v30; // [rsp+38h] [rbp-48h] BYREF
  char v31; // [rsp+40h] [rbp-40h]
  __int128 v32; // [rsp+48h] [rbp-38h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h]
  __int128 v34; // [rsp+60h] [rbp-20h] BYREF
  __int64 v35; // [rsp+70h] [rbp-10h]

  v4 = -1LL;
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v34 = v5;
  if ( v5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(v5 + v7) );
    *((_QWORD *)&v34 + 1) = v7;
  }
  else
  {
    v34 = 0uLL;
  }
  v8 = v34;
  LOBYTE(v35) = 0;
  v9 = (unsigned __int16 *)(a2 + 16);
  v27 = "type";
  v28 = 4;
  *(_QWORD *)&v34 = "reason";
  v29 = a2 + 16;
  v30 = "name";
  v31 = 4;
  v32 = v8;
  BYTE8(v34) = 6;
  v33 = v35;
  v35 = a2;
  sub_18013DDE4(a1, (__int64 *)&v34, a3);
  *(_QWORD *)a1 = "name";
  *(_BYTE *)(a1 + 8) = 4;
  sub_18013BD10(a1, &v32, v10);
  result = sub_18013DDE4(a1, (__int64 *)&v27, v11);
  v14 = *v9;
  if ( v14 <= 0x12 )
  {
    if ( v14 == 18 )
    {
      v28 = 5;
      v27 = "value";
      v29 = a2 + 24;
      return sub_18013DDE4(a1, (__int64 *)&v27, v13);
    }
    v15 = v14 - 2;
    if ( (_DWORD)v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 2;
        if ( v17 )
        {
          v18 = v17 - 6;
          if ( v18 )
          {
            v19 = v18 - 5;
            if ( v19 )
            {
              if ( v19 == 1 )
              {
                v28 = 5;
                v27 = "value";
                v29 = a2 + 24;
                return sub_18013BF6C(a1, (__int64 *)&v27, v13);
              }
            }
            else
            {
              v28 = 5;
              v27 = "value";
              v29 = a2 + 24;
              return sub_18013BE7C(a1, (__int64 *)&v27, v13);
            }
          }
          else
          {
            v20 = *(_WORD *)(a2 + 24) == 0;
            *(_QWORD *)&v34 = "value";
            BYTE8(v34) = 5;
            BYTE9(v34) = !v20;
            return sub_18013C4D8(a1, (__int64 *)&v34, v13);
          }
        }
        else
        {
          v28 = 5;
          v27 = "value";
          v29 = a2 + 24;
          return sub_18013C17C(a1, (__int64)&v27, v13);
        }
      }
      else
      {
        v28 = 5;
        v27 = "value";
        v29 = a2 + 24;
        return sub_18013DE40(a1, (__int64 *)&v27, v13);
      }
      return result;
    }
    *(_BYTE *)(a1 + 8) = 5;
    *(_QWORD *)a1 = "value";
    LOBYTE(v13) = 13;
    LOWORD(v34) = *(_WORD *)(a2 + 24);
    LODWORD(v15) = (_WORD)v34 == 0;
    result = sub_1801488D8(a1, v15, v13);
    if ( !result )
      return result;
    v21 = 2LL;
    return sub_180147470(*(_QWORD *)(a1 + 144), (__int64)&v34, v21);
  }
  v22 = v14 - 19;
  if ( !(_DWORD)v22 )
  {
    *(_BYTE *)(a1 + 8) = 5;
    *(_QWORD *)a1 = "value";
    LOBYTE(v13) = 18;
    LODWORD(v34) = *(_DWORD *)(a2 + 24);
    LODWORD(v22) = v34 == 0;
    result = sub_1801488D8(a1, v22, v13);
    if ( !result )
      return result;
    v21 = 4LL;
    return sub_180147470(*(_QWORD *)(a1 + 144), (__int64)&v34, v21);
  }
  v23 = (unsigned int)(v22 - 1);
  if ( !(_DWORD)v23 )
  {
    LOBYTE(v13) = 19;
    goto LABEL_38;
  }
  v23 = (unsigned int)(v23 - 1);
  if ( !(_DWORD)v23 )
  {
    LOBYTE(v13) = 20;
LABEL_38:
    *(_BYTE *)(a1 + 8) = 5;
    *(_QWORD *)a1 = "value";
    *(_QWORD *)&v34 = *(_QWORD *)(a2 + 24);
    LOBYTE(v23) = (_QWORD)v34 == 0LL;
    result = sub_1801488D8(a1, v23, v13);
    if ( !result )
      return result;
    v21 = 8LL;
    return sub_180147470(*(_QWORD *)(a1 + 144), (__int64)&v34, v21);
  }
  v24 = v23 - 9;
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      v25 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)&v34 = v25;
      if ( v25 )
      {
        do
          ++v4;
        while ( *(_WORD *)(v25 + 2 * v4) );
        *((_QWORD *)&v34 + 1) = v4;
      }
      else
      {
        v34 = 0uLL;
      }
      LOBYTE(v35) = 0;
      v30 = "value";
      v32 = v34;
      v31 = 5;
      v33 = v35;
      *(_QWORD *)a1 = "value";
      *(_BYTE *)(a1 + 8) = 5;
      return sub_18013BD64(a1, &v32, v13);
    }
  }
  else
  {
    v26 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)&v34 = v26;
    if ( v26 )
    {
      do
        ++v4;
      while ( *(_BYTE *)(v26 + v4) );
      *((_QWORD *)&v34 + 1) = v4;
    }
    else
    {
      v34 = 0uLL;
    }
    LOBYTE(v35) = 0;
    v30 = "value";
    v32 = v34;
    v31 = 5;
    v33 = v35;
    return sub_18013C4A8(a1, (__int64)&v30, v13);
  }
  return result;
}
