/*
 * XREFs of sub_18013BB24 @ 0x18013BB24
 * Callers:
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 * Callees:
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_18013D4A8 @ 0x18013D4A8 (sub_18013D4A8.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 *     sub_18013EC28 @ 0x18013EC28 (sub_18013EC28.c)
 *     sub_1801435C8 @ 0x1801435C8 (sub_1801435C8.c)
 *     sub_180143630 @ 0x180143630 (sub_180143630.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sub_18013BB24(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx
  void **v9; // rdx
  char v10; // bl
  void *v11; // rcx
  __int64 v12; // rax
  void **v13; // rdx
  _BYTE v15[16]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-19h]
  void *v17; // [rsp+48h] [rbp-11h] BYREF
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  _QWORD *v20; // [rsp+68h] [rbp+Fh]
  _BYTE v21[8]; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v22[56]; // [rsp+78h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 v24; // [rsp+C8h] [rbp+6Fh] BYREF

  v24 = a2;
  v20 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  unknown_libname_682(v15, a3, a3, a4);
  v16 = *(_QWORD *)(v6 + 16);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = v7;
  if ( !v7 )
    v8 = 2LL;
  sub_180143630(a1, v8, v15);
  if ( v7 )
    sub_180144854(v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)sub_18013EC28(v21, a3 + 56);
    v10 = 1;
    v11 = *v9;
  }
  else
  {
    v11 = retaddr;
    v18 = 0LL;
    v19 = 0LL;
    v17 = retaddr;
    v9 = &v17;
    v10 = 2;
  }
  v12 = *a1;
  *(_QWORD *)(v12 + 320) = v11;
  v13 = v9 + 1;
  if ( (void **)(v12 + 328) != v13 )
    sub_1801435C8(v12 + 328, v13);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    sub_180128ADC((__int64)&v18);
  }
  if ( (v10 & 1) != 0 )
    sub_180128ADC((__int64)v22);
  sub_18013D4A8(a1, &v24);
  return a1;
}
