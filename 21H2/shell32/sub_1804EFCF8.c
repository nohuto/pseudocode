/*
 * XREFs of sub_1804EFCF8 @ 0x1804EFCF8
 * Callers:
 *     sub_1804EFCF8 @ 0x1804EFCF8 (sub_1804EFCF8.c)
 *     sub_1804F4610 @ 0x1804F4610 (sub_1804F4610.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EFCF8 @ 0x1804EFCF8 (sub_1804EFCF8.c)
 *     sub_1804F1D7C @ 0x1804F1D7C (sub_1804F1D7C.c)
 *     sub_1804F4FF4 @ 0x1804F4FF4 (sub_1804F4FF4.c)
 *     sub_1804F525C @ 0x1804F525C (sub_1804F525C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EFCF8(
        IStream *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int (__fastcall ***a5)(_QWORD, _QWORD, __int64 *),
        char a6)
{
  __int64 v9; // r9
  __int64 result; // rax
  _QWORD *v11; // r12
  int v12; // ebx
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  LONGLONG *v20; // rcx
  VARTYPE v21; // ax
  int v22; // eax
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h] BYREF
  int v26; // [rsp+60h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( !a6
    || (v26 = 769,
        result = ((__int64 (__fastcall *)(IStream *, int *, __int64, _QWORD))a1->lpVtbl->Write)(a1, &v26, 4LL, 0LL),
        v9 = 0LL,
        (int)result >= 0) )
  {
    v25 = 0LL;
    v11 = 0LL;
    v12 = 0;
    if ( !*(_QWORD *)(a3 + 16) )
      goto LABEL_46;
    v13 = 0LL;
    v14 = 0LL;
    v15 = a3;
    while ( 1 )
    {
      v16 = *(_QWORD **)(v15 + 24);
      if ( v16 )
      {
        v17 = *v16 - 0x11D325952A6E293DLL;
        if ( *v16 == 0x11D325952A6E293DLL )
          v17 = v16[1] + 0x71B686B03FFFB34ALL;
        if ( !v17 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(v15 + 16))(v16, v14, a3, 0LL);
          if ( !v18 )
          {
            v12 = -2147467259;
            goto LABEL_46;
          }
          v12 = sub_1804EFCF8(
                  (_DWORD)a1,
                  a2,
                  v18,
                  (unsigned int)a4 + (unsigned int)*(_QWORD *)(v15 + 32),
                  (__int64)a5,
                  0);
          v9 = 0LL;
          if ( v12 < 0 )
            goto LABEL_46;
          goto LABEL_39;
        }
      }
      else
      {
        v16 = 0LL;
      }
      if ( *(_QWORD *)v15 )
      {
        memset(&pvarg, 0, sizeof(pvarg));
        pvarg.vt = 0;
        v19 = *(unsigned int *)(v15 + 40);
        if ( (_DWORD)v19 )
        {
          v20 = (LONGLONG *)(a4 + *(_QWORD *)(v14 + a3 + 32));
          v21 = *(_WORD *)(v15 + 44);
          pvarg.vt = v21;
          if ( v21 >= 2u
            && (v21 <= 3u || v21 > 4u && (v21 <= 7u || v21 == 11 || v21 > 0xFu && (v21 <= 0x17u || v21 == 72))) )
          {
            v22 = ((__int64 (__fastcall *)(IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(a1, v20, v19, 0LL);
            goto LABEL_35;
          }
          pvarg.llVal = *v20;
          v12 = sub_1804F4FF4(&pvarg, a1);
          if ( v12 < 0 )
            goto LABEL_43;
          memset(&pvarg, 0, sizeof(pvarg));
        }
        else
        {
          if ( v16 != v11 )
          {
            sub_1800E0B98(&v25);
            if ( (**a5)(a5, *(_QWORD *)(v15 + 24), &v25) < 0 )
              goto LABEL_42;
            v11 = *(_QWORD **)(v15 + 24);
          }
          if ( (int)sub_1804F1D7C(v25, *(unsigned int *)(v15 + 8), &pvarg, v9) < 0 )
          {
LABEL_42:
            v12 = -2147467259;
LABEL_43:
            if ( pvarg.vt == 4095 )
              pvarg.vt = 8;
            VariantClear(&pvarg);
LABEL_46:
            sub_1800056F0(&v25);
            return (unsigned int)v12;
          }
          v22 = sub_1804F525C(&pvarg, a1);
LABEL_35:
          v12 = v22;
          if ( v22 < 0 )
            goto LABEL_43;
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
        }
        VariantClear(&pvarg);
        v9 = 0LL;
      }
LABEL_39:
      ++v13;
      v14 = 48 * v13;
      v15 = 48 * v13 + a3;
      if ( !*(_QWORD *)(v15 + 16) )
        goto LABEL_46;
    }
  }
  return result;
}
