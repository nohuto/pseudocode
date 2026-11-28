/*
 * XREFs of sub_18000D1F0 @ 0x18000D1F0
 * Callers:
 *     sub_1800461E8 @ 0x1800461E8 (sub_1800461E8.c)
 * Callees:
 *     sub_18000D444 @ 0x18000D444 (sub_18000D444.c)
 *     sub_18000D4DC @ 0x18000D4DC (sub_18000D4DC.c)
 *     sub_18000D660 @ 0x18000D660 (sub_18000D660.c)
 *     sub_18000D884 @ 0x18000D884 (sub_18000D884.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A85D4 @ 0x1805A85D4 (sub_1805A85D4.c)
 *     sub_1805A9098 @ 0x1805A9098 (sub_1805A9098.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D1F0(__int64 a1, __int64 a2, char a3, int *a4, bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // r15d
  char v11; // r13
  unsigned __int64 v12; // r12
  _QWORD *v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  char v16; // r14
  _QWORD *v17; // r13
  int *v18; // rdx
  bool v19; // cl
  unsigned __int64 v20; // r11
  bool v21; // al
  _QWORD *v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  _QWORD *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r10
  char v29; // [rsp+30h] [rbp-41h] BYREF
  char v30; // [rsp+31h] [rbp-40h]
  int v31; // [rsp+34h] [rbp-3Dh] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-39h]
  unsigned __int64 v33; // [rsp+40h] [rbp-31h]
  unsigned __int64 v34; // [rsp+48h] [rbp-29h] BYREF
  int *v35; // [rsp+50h] [rbp-21h]
  __int64 v36; // [rsp+58h] [rbp-19h]
  bool *v37; // [rsp+60h] [rbp-11h]
  __int64 v38; // [rsp+68h] [rbp-9h] BYREF
  __int64 v39; // [rsp+70h] [rbp-1h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]

  v35 = a4;
  v30 = a3;
  v36 = a2;
  v37 = a5;
  *a5 = 0;
  v34 = 0LL;
  v32 = 0LL;
  v7 = sub_18000D444(a1, a2, &v29, &v34);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(retaddr, 460LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v7);
    return v8;
  }
  if ( !v29 )
    return 0LL;
  v10 = 100;
  v11 = 0;
  v29 = 0;
  v12 = *(_QWORD *)(a2 + 48);
  sub_18000D884(&lpMem, v12);
  v13 = lpMem;
  if ( !lpMem )
  {
    v15 = -2147024882;
    v23 = 2147942414LL;
    v24 = 467LL;
LABEL_49:
    sub_1800D1940(retaddr, v24, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v23);
    goto LABEL_50;
  }
  if ( !*(_BYTE *)(a1 + 56) )
  {
    v14 = sub_1805A9098(a2, a1, (_DWORD)lpMem, v12, (__int64)&v29);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v11 = v29;
      goto LABEL_8;
    }
    v24 = 476LL;
LABEL_48:
    v23 = (unsigned int)v14;
    goto LABEL_49;
  }
  v29 = 0;
  v14 = sub_18000D660(a2, a1, (_DWORD)lpMem, v12, (__int64)&v29);
  v15 = v14;
  if ( v14 < 0 )
  {
    v24 = 471LL;
    goto LABEL_48;
  }
  if ( v29 )
  {
LABEL_8:
    v16 = 1;
    if ( v30 )
    {
      v25 = 0LL;
      if ( v12 )
      {
        v26 = v13;
        do
        {
          *v26 = v25++;
          v26 += 3;
        }
        while ( v25 < v12 );
      }
    }
    if ( v11 )
    {
      v10 = 1;
    }
    else
    {
      v33 = 0LL;
      if ( v12 )
      {
        v17 = v13;
        while ( 1 )
        {
          v14 = sub_1800B0548(v36, *v17, &v39);
          v15 = v14;
          if ( v14 < 0 )
            break;
          v14 = sub_1800B0548(*(_QWORD *)(a1 + 8), v17[1], &v38);
          v15 = v14;
          if ( v14 < 0 )
          {
            v24 = 502LL;
            goto LABEL_48;
          }
          v31 = 100;
          v14 = sub_18000D4DC(v39, v38, &v31, a1);
          v15 = v14;
          if ( v14 < 0 )
          {
            v24 = 504LL;
            goto LABEL_48;
          }
          if ( v31 == 2 )
            ++v32;
          if ( v31 <= v10 )
            v10 = v31;
          ++v33;
          v17 += 3;
          if ( v33 >= v12 )
            goto LABEL_20;
        }
        v24 = 500LL;
        goto LABEL_48;
      }
    }
LABEL_20:
    v18 = v35;
    v19 = *v35 == v10 && v10;
    if ( v10 != 2 || *(_DWORD *)(a1 + 16) != 2 )
      v16 = 0;
    v20 = v34;
    if ( v19 && (unsigned int)(*(_DWORD *)(a1 + 20) - 3) <= 1 )
    {
      v21 = v34 < *(_QWORD *)(a1 + 24);
    }
    else if ( v16 )
    {
      v21 = v32 < *(_QWORD *)(a1 + 64);
      if ( v32 == *(_QWORD *)(a1 + 64) )
      {
        sub_1805A85D4(v13, v12);
        v27 = sub_1805A85D4(*(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48));
        v21 = v28 < v27;
        v18 = v35;
      }
    }
    else
    {
      if ( v10 > *v35 )
      {
LABEL_32:
        *v18 = v10;
        *(_QWORD *)(a1 + 32) = v36;
        *(_DWORD *)(a1 + 16) = *v18;
        v22 = *(_QWORD **)(a1 + 40);
        *(_QWORD *)(a1 + 40) = v13;
        v13 = v22;
        *(_QWORD *)(a1 + 48) = v12;
        *(_QWORD *)(a1 + 24) = v20;
        *(_QWORD *)(a1 + 64) = v32;
LABEL_30:
        *v37 = *(_DWORD *)(a1 + 16) != 0;
        if ( v13 )
          sub_180069DF0(v13);
        return 0LL;
      }
      v21 = 0;
    }
    if ( !v21 )
      goto LABEL_30;
    goto LABEL_32;
  }
  v15 = 0;
LABEL_50:
  if ( v13 )
    sub_180069DF0(v13);
  return v15;
}
