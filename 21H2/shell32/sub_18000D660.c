/*
 * XREFs of sub_18000D660 @ 0x18000D660
 * Callers:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 * Callees:
 *     sub_18000D868 @ 0x18000D868 (sub_18000D868.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000D660(__int64 a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, char *a5)
{
  unsigned __int64 v5; // r11
  char *v6; // rcx
  unsigned __int64 v7; // rbp
  __int64 v8; // r9
  char v9; // r13
  int v10; // r15d
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int64 *v13; // r12
  unsigned __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  char v18; // bl
  unsigned __int64 v19; // rcx
  char v20; // al
  __int64 v22; // r10
  unsigned __int64 v23; // rbp
  int v24; // eax
  unsigned int v25; // edi
  _QWORD *v26; // rax
  char v27; // [rsp+20h] [rbp-98h]
  _QWORD *v29; // [rsp+30h] [rbp-88h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+60h] [rbp-58h] BYREF
  __int64 v34; // [rsp+68h] [rbp-50h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v6 = a5;
  v7 = a4;
  v29 = a3;
  *a5 = 0;
  v8 = *(_QWORD *)(a2 + 8);
  v32 = v8;
  if ( v7 > *(_QWORD *)(v8 + 48) )
  {
    v20 = 0;
LABEL_22:
    *v6 = v20;
    return 0LL;
  }
  v9 = 1;
  v27 = 0;
  v10 = *(_BYTE *)(a2 + 57) == 0;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = v5;
    if ( v9 )
      break;
LABEL_19:
    if ( ++v10 > 1 )
    {
      v6 = a5;
      v20 = v9;
      if ( v11 != v7 )
        v20 = v5;
      goto LABEL_22;
    }
  }
  v13 = &a3[2 * v11 + 1 + v11];
  while ( 1 )
  {
    if ( v12 >= *(_QWORD *)(v8 + 48) )
    {
LABEL_18:
      a3 = v29;
      goto LABEL_19;
    }
    v14 = v11;
    v15 = sub_1800B0548(v8, v12, &v33);
    v16 = v15;
    if ( v15 < 0 )
    {
      sub_1800D1940(
        retaddr,
        247LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
        (unsigned int)v15);
      return v16;
    }
    v18 = sub_18000D868(v33) ^ 1;
    if ( !v10 )
    {
      v18 = v5;
      if ( (*(_BYTE *)(v17 + 56) & 1) != 0 )
        break;
    }
LABEL_8:
    if ( (*(_BYTE *)(v17 + 56) & 1) != 0 )
    {
      if ( v27 == (_BYTE)v5 )
        v27 = 1;
      else
        v18 = v5;
    }
    if ( *(_BYTE *)(a2 + 57) == (_BYTE)v5 && *(_QWORD *)(v17 + 88) == v5 && (*(_BYTE *)(v17 + 56) & 1) != 0 )
      v18 = v5;
    if ( v18 )
    {
      v19 = v5;
      if ( v11 )
      {
        v26 = v29;
        while ( *v26 != v14 )
        {
          ++v19;
          v26 += 3;
          if ( v19 >= v11 )
            goto LABEL_14;
        }
        v18 = v5;
      }
LABEL_14:
      if ( v18 )
      {
        if ( v11 >= v7 )
        {
          v9 = v5;
        }
        else
        {
          ++v11;
          *((_DWORD *)v13 + 2) = v5;
          *v13 = v12;
          *(v13 - 1) = v14;
          v13 += 3;
        }
      }
    }
    v8 = v32;
    ++v12;
    if ( !v9 )
      goto LABEL_18;
  }
  v22 = a1;
  v23 = v5;
  if ( *(_QWORD *)(a1 + 48) <= v5 )
  {
LABEL_29:
    v7 = a4;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v24 = sub_1800B0548(v22, v23, &v34);
    v5 = 0LL;
    v25 = v24;
    if ( v24 < 0 )
      break;
    if ( (*(_BYTE *)(v34 + 56) & 1) != 0 )
    {
      v14 = v23;
      v18 = 1;
LABEL_28:
      v17 = v33;
      goto LABEL_29;
    }
    v22 = a1;
    if ( ++v23 >= *(_QWORD *)(a1 + 48) )
    {
      v14 = v11;
      goto LABEL_28;
    }
  }
  sub_1800D1940(
    retaddr,
    257LL,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (unsigned int)v24);
  return v25;
}
