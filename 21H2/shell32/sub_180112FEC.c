/*
 * XREFs of sub_180112FEC @ 0x180112FEC
 * Callers:
 *     sub_180112F90 @ 0x180112F90 (sub_180112F90.c)
 *     sub_1801EDEE0 @ 0x1801EDEE0 (sub_1801EDEE0.c)
 *     sub_18054A9F0 @ 0x18054A9F0 (sub_18054A9F0.c)
 *     sub_18054CBA0 @ 0x18054CBA0 (sub_18054CBA0.c)
 *     sub_180552320 @ 0x180552320 (sub_180552320.c)
 * Callees:
 *     sub_180112E90 @ 0x180112E90 (sub_180112E90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180112FEC(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        VARIANTARG *pvarg,
        __int64 a8,
        __int64 a9)
{
  VARIANTARG *v9; // rbp
  __int64 v14; // rax
  int v15; // ebx
  __int64 *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = -*a3;
  if ( !*a3 )
    v14 = -a3[1];
  if ( !v14 )
  {
    v15 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64 *))a1)(a1, *(_QWORD *)(a1 + 8), &v21);
    if ( v15 < 0 )
      return (unsigned int)v15;
    v16 = (__int64 *)(a1 + 32);
    v17 = 0LL;
    v18 = *(_QWORD *)(a1 + 32);
    if ( !v18 )
    {
      v15 = sub_180112E90(
              a4,
              *(const GUID **)(a1 + 16),
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a1 + 26),
              *(_QWORD *)(a1 + 8),
              &v20);
      if ( v15 < 0 )
        goto LABEL_9;
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v20 + 64LL))(v20, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v20 + 112LL))(v20, (unsigned int)pvarg, a1 + 32) < 0 )
      {
        *v16 = v20;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v18 = *v16;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v17 = *v16;
    v15 = 0;
LABEL_9:
    if ( v15 >= 0 )
    {
      SetErrorInfo(0, 0LL);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, VARIANTARG *, __int64, __int64))(*(_QWORD *)v17 + 88LL))(
              v17,
              v21,
              a2,
              a5,
              a6,
              v9,
              a8,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    return (unsigned int)v15;
  }
  return 2147614721LL;
}
