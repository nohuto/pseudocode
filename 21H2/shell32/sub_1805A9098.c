/*
 * XREFs of sub_1805A9098 @ 0x1805A9098
 * Callers:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A8F04 @ 0x1805A8F04 (sub_1805A8F04.c)
 *     sub_1805A8FE0 @ 0x1805A8FE0 (sub_1805A8FE0.c)
 *     sub_1805A9318 @ 0x1805A9318 (sub_1805A9318.c)
 */

__int64 __fastcall sub_1805A9098(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4, char *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rdx
  int v11; // ebp
  char v12; // r12
  unsigned __int64 v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rsi
  int v16; // edi
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r10
  int v26; // edx
  char v28; // [rsp+30h] [rbp-88h]
  unsigned __int64 v30; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-70h]
  _QWORD *v32; // [rsp+50h] [rbp-68h]
  unsigned __int64 v33; // [rsp+58h] [rbp-60h]
  char *v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v31 = a1;
  v34 = a5;
  *a5 = 0;
  v7 = a4;
  v8 = *(_QWORD **)(a2 + 8);
  v9 = *(_BYTE *)(a2 + 57) == 0;
  v10 = a4;
  v28 = 0;
  v11 = v9;
  v32 = v8;
  if ( v8[6] > a4 )
    v10 = v8[6];
  v33 = v10;
  while ( 1 )
  {
    v12 = 0;
    v13 = 0LL;
    if ( v10 )
      break;
LABEL_40:
    ++v11;
    if ( v5 >= v7 )
    {
      *v34 = v28;
      return 0LL;
    }
  }
  v14 = a3 + 8 + 24 * v5;
  while ( 1 )
  {
    v15 = v13;
    if ( v11 && (v12 || v13 >= v8[6]) )
    {
      v12 = 1;
      v28 = 1;
      v15 = v8[6] - 1LL;
    }
    v16 = sub_1800B0548(v8, v15, &v35);
    if ( v16 < 0 )
      break;
    v30 = 0xFFFFLL;
    if ( !v12 )
    {
      v19 = 0LL;
      if ( v5 )
      {
        v20 = (_QWORD *)(a3 + 8);
        while ( *v20 != v15 )
        {
          ++v19;
          v20 += 3;
          if ( v19 >= v5 )
            goto LABEL_16;
        }
        goto LABEL_36;
      }
    }
LABEL_16:
    if ( !v11 )
    {
      v16 = sub_1805A8FE0(v35, v31, v17, v18, (__int64 *)&v30);
      if ( v16 < 0 )
      {
        v26 = 177;
        goto LABEL_44;
      }
      goto LABEL_30;
    }
    if ( v11 == 1 )
    {
      v16 = sub_1805A8F04(v35, v31, a3, v5, (__int64 *)&v30);
      if ( v16 < 0 )
      {
        v26 = 180;
        goto LABEL_44;
      }
LABEL_30:
      v21 = v30;
      goto LABEL_31;
    }
    if ( v11 != 2 )
      goto LABEL_36;
    v21 = 0xFFFFLL;
    v22 = v31[6];
    if ( v5 >= v22 || (unsigned __int8)sub_1805A9318(a3, v5, v5) )
    {
      v23 = 0LL;
      if ( v22 )
      {
        while ( (unsigned __int8)sub_1805A9318(a3, v5, v23) )
        {
          v23 = v24 + 1;
          if ( v23 >= v25 )
            goto LABEL_31;
        }
        v21 = v24;
      }
    }
    else
    {
      v21 = v5;
    }
LABEL_31:
    if ( v21 != 0xFFFF )
    {
      *(_DWORD *)(v14 + 8) = 0;
      *(_QWORD *)v14 = v15;
      *(_QWORD *)(v14 - 8) = v21;
      if ( v12 )
        *(_DWORD *)(v14 + 8) = (v15 < v21) + 1;
      ++v5;
      v14 += 24LL;
      if ( v5 >= a4 || !v11 )
      {
        v10 = v33;
        v8 = v32;
LABEL_39:
        v7 = a4;
        goto LABEL_40;
      }
    }
LABEL_36:
    v10 = v33;
    ++v13;
    v8 = v32;
    if ( v13 >= v33 )
      goto LABEL_39;
  }
  v26 = 169;
LABEL_44:
  sub_1800D1940((int)retaddr, v26, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp", v16);
  return (unsigned int)v16;
}
