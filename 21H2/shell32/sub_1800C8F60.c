/*
 * XREFs of sub_1800C8F60 @ 0x1800C8F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     sub_1800CA16C @ 0x1800CA16C (sub_1800CA16C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800C8F60(__int64 a1, _QWORD *a2, __int64 *a3, __int64 *a4, size_t *a5, int *a6)
{
  int v7; // r12d
  size_t v8; // rbp
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rdi
  char v12; // bl
  size_t v14; // rdx
  void *v15; // rsi
  void *v16; // rcx
  int v17[2]; // [rsp+30h] [rbp-78h]
  __int128 v18; // [rsp+38h] [rbp-70h] BYREF
  __int128 v19; // [rsp+48h] [rbp-60h]

  v7 = *a6;
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  *(_QWORD *)v17 = *a2;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  if ( (unsigned __int8)sub_1800C9130(v11, *a2, v10, v9, v8, v7) )
    goto LABEL_3;
  v14 = v10 + v8 + 32;
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( *(_BYTE *)(v11 + 58) )
      sub_1800C9A74(v11 + 24, v14);
  }
  else
  {
    v18 = 0LL;
    v19 = 0LL;
    if ( (unsigned __int8)sub_1800C9A74(&v18, v14 + 10) )
    {
      sub_1800CA16C(v11, v18, 0LL, v19 - v18);
      v15 = 0LL;
      v16 = *(void **)(v11 + 48);
      *(_QWORD *)(v11 + 48) = *((_QWORD *)&v19 + 1);
      if ( v16 )
        sub_18005EB70(v16);
      *(_BYTE *)(v11 + 58) = 1;
    }
    else
    {
      v15 = (void *)*((_QWORD *)&v19 + 1);
    }
    if ( v15 )
      sub_18005EB70(v15);
  }
  if ( (unsigned __int8)sub_1800C9130(v11, v17[0], v10, v9, v8, v7) )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return v12;
}
