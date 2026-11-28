/*
 * XREFs of sub_1804EF5DC @ 0x1804EF5DC
 * Callers:
 *     sub_1804EF5DC @ 0x1804EF5DC (sub_1804EF5DC.c)
 *     sub_1804F1E10 @ 0x1804F1E10 (sub_1804F1E10.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EF5DC @ 0x1804EF5DC (sub_1804EF5DC.c)
 *     sub_1804F1D7C @ 0x1804F1D7C (sub_1804F1D7C.c)
 *     sub_1804F1E58 @ 0x1804F1E58 (sub_1804F1E58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EF5DC(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, _QWORD, __int64 *),
        _QWORD *a4,
        unsigned __int8 a5)
{
  _QWORD *v8; // r12
  int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  VARTYPE v18; // cx
  __int64 v21; // [rsp+38h] [rbp-39h]
  __int64 v22; // [rsp+40h] [rbp-31h]
  VARIANTARG pvarg; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-9h] BYREF

  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147500035LL;
  *a4 = 4LL * a5;
  v24 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
    goto LABEL_44;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a1;
  v13 = 8LL;
  while ( 1 )
  {
    v14 = *(_QWORD **)(v12 + 24);
    if ( v14 )
    {
      v15 = *v14 - 0x11D325952A6E293DLL;
      if ( *v14 == 0x11D325952A6E293DLL )
        v15 = v14[1] + 0x71B686B03FFFB34ALL;
      if ( !v15 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(v12 + 16))(v14, v11, 0LL, 8LL);
        if ( !v16 )
        {
          v9 = -2147467259;
          goto LABEL_44;
        }
        v9 = sub_1804EF5DC(
               v16,
               (unsigned int)a2 + (unsigned int)*(_QWORD *)(v12 + 32),
               (_DWORD)a3,
               (unsigned int)&v25,
               0);
        if ( v9 < 0 )
          goto LABEL_44;
        *a4 += v25;
        goto LABEL_36;
      }
    }
    else
    {
      v14 = 0LL;
    }
    if ( *(_QWORD *)v12 )
      break;
LABEL_37:
    ++v10;
    v11 = 48 * v10;
    v12 = 48 * v10 + a1;
    if ( !*(_QWORD *)(v12 + 16) )
      goto LABEL_44;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  if ( *(_DWORD *)(v12 + 40) )
  {
    v17 = *(_QWORD *)(v11 + a1 + 32);
    v18 = *(_WORD *)(v12 + 44);
    pvarg.vt = v18;
    if ( v18 >= 2u && (v18 <= 3u || v18 > 4u && (v18 <= 7u || v18 == 11 || v18 > 0xFu && (v18 <= 0x17u || v18 == 72))) )
    {
      *a4 += *(unsigned int *)(v12 + 40);
    }
    else
    {
      pvarg.llVal = *(_QWORD *)(v17 + a2);
      v9 = sub_1804F1E58(&pvarg);
      if ( v9 < 0 )
        goto LABEL_41;
      *a4 += v21;
      memset(&pvarg, 0, sizeof(pvarg));
    }
LABEL_35:
    VariantClear(&pvarg);
LABEL_36:
    v13 = 8LL;
    goto LABEL_37;
  }
  if ( v14 != v8 )
  {
    sub_1800E0B98(&v24);
    if ( (**a3)(a3, *(_QWORD *)(v12 + 24), &v24) < 0 )
      goto LABEL_40;
    v8 = *(_QWORD **)(v12 + 24);
  }
  if ( (int)sub_1804F1D7C(v24, *(unsigned int *)(v12 + 8), &pvarg, v13) >= 0 )
  {
    v9 = sub_1804F1E58(&pvarg);
    if ( v9 < 0 )
      goto LABEL_41;
    *a4 += v22;
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    goto LABEL_35;
  }
LABEL_40:
  v9 = -2147467259;
LABEL_41:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_44:
  sub_1800056F0(&v24);
  return (unsigned int)v9;
}
