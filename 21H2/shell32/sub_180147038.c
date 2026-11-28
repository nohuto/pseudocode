/*
 * XREFs of sub_180147038 @ 0x180147038
 * Callers:
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013BE08 @ 0x18013BE08 (sub_18013BE08.c)
 *     sub_18013BF0C @ 0x18013BF0C (sub_18013BF0C.c)
 *     sub_18013BFDC @ 0x18013BFDC (sub_18013BFDC.c)
 *     sub_18013C044 @ 0x18013C044 (sub_18013C044.c)
 *     sub_18013C0AC @ 0x18013C0AC (sub_18013C0AC.c)
 *     sub_18013C114 @ 0x18013C114 (sub_18013C114.c)
 *     sub_18013C360 @ 0x18013C360 (sub_18013C360.c)
 *     sub_18013C3C8 @ 0x18013C3C8 (sub_18013C3C8.c)
 *     sub_18013C430 @ 0x18013C430 (sub_18013C430.c)
 *     sub_18013DAD4 @ 0x18013DAD4 (sub_18013DAD4.c)
 *     sub_18013DB74 @ 0x18013DB74 (sub_18013DB74.c)
 *     sub_18013DD80 @ 0x18013DD80 (sub_18013DD80.c)
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

void __fastcall sub_180147038(__int64 a1, __int64 a2)
{
  _WORD *v2; // rbx
  unsigned __int8 v5; // dl
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  const char *v17; // [rsp+20h] [rbp-60h] BYREF
  char v18; // [rsp+28h] [rbp-58h]
  void **v19; // [rsp+30h] [rbp-50h]
  const char *v20; // [rsp+38h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23[2]; // [rsp+50h] [rbp-30h] BYREF
  char v24; // [rsp+60h] [rbp-20h] BYREF
  void *v25; // [rsp+68h] [rbp-18h] BYREF

  v22 = a2;
  *(_QWORD *)(a2 + 8) = a2 + 40;
  v2 = (_WORD *)(a2 + 16);
  v23[0] = a2 + 40;
  v23[1] = 64LL;
  v17 = "type";
  v18 = 4;
  v20 = "reason";
  v19 = (void **)(a2 + 16);
  v21 = 6;
  sub_18013DD80(a1, (__int64)&v20);
  *(_BYTE *)(a1 + 24) = 4;
  *(_QWORD *)(a1 + 16) = "name";
  sub_18013E124((__int64 *)a1, v5, v23);
  sub_18013DD80(a1, (__int64)&v17);
  v6 = (unsigned __int16)*v2;
  if ( v6 > 0x11 )
  {
    v12 = v6 - 18;
    if ( !v12 )
    {
      v18 = 5;
      v17 = "value";
      v19 = (void **)(a2 + 24);
      sub_18013DD80(a1, (__int64)&v17);
      return;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v18 = 5;
      v17 = "value";
      v19 = (void **)(a2 + 24);
      sub_18013C0AC(a1, (__int64)&v17);
      return;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v18 = 5;
      v17 = "value";
      v19 = (void **)(a2 + 24);
      sub_18013C360(a1, (__int64)&v17);
      return;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v18 = 5;
      v17 = "value";
      v19 = (void **)(a2 + 24);
      sub_18013C3C8(a1, (__int64)&v17);
      return;
    }
    v16 = v15 - 9;
    if ( !v16 )
    {
      v25 = 0LL;
      v17 = "value";
      v18 = 5;
      v19 = &v25;
      sub_18013DAD4(a1, (__int64 *)&v17);
      *(_QWORD *)(a2 + 24) = v25;
      v25 = 0LL;
      sub_180200208(&v25);
      return;
    }
    if ( v16 == 1 )
    {
      v25 = 0LL;
      v17 = "value";
      v18 = 5;
      v19 = &v25;
      sub_18013DB74(a1, (__int64 *)&v17);
      *(_QWORD *)(a2 + 24) = v25;
      v25 = 0LL;
      sub_1800AEBD0(&v25);
      return;
    }
    goto LABEL_24;
  }
  if ( v6 == 17 )
  {
    v18 = 5;
    v17 = "value";
    v19 = (void **)(a2 + 24);
    sub_18013BF0C(a1, (__int64)&v17);
    return;
  }
  if ( !*v2 )
    return;
  v7 = v6 - 2;
  if ( !v7 )
  {
    v18 = 5;
    v17 = "value";
    v19 = (void **)(a2 + 24);
    sub_18013BFDC(a1, (__int64)&v17);
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v18 = 5;
    v17 = "value";
    v19 = (void **)(a2 + 24);
    sub_18013C044(a1, (__int64)&v17);
    return;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    v18 = 5;
    v17 = "value";
    v19 = (void **)(a2 + 24);
    sub_18013C114(a1, (__int64)&v17);
    return;
  }
  v10 = v9 - 6;
  if ( v10 )
  {
    if ( v10 == 5 )
    {
      v18 = 5;
      v17 = "value";
      v19 = (void **)(a2 + 24);
      sub_18013BE08((__int64 *)a1, (__int64)&v17);
      return;
    }
LABEL_24:
    if ( *(int *)(a1 + 8) >= 0 )
      *(_DWORD *)(a1 + 8) = -2147024119;
    return;
  }
  v24 = 0;
  v17 = "value";
  v18 = 5;
  v19 = (void **)&v24;
  sub_18013C430((__int64 *)a1, (__int64)&v17);
  if ( v24 )
    v11 = -1;
  else
    v11 = 0;
  *(_WORD *)(a2 + 24) = v11;
}
