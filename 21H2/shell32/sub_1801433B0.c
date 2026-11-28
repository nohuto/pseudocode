/*
 * XREFs of sub_1801433B0 @ 0x1801433B0
 * Callers:
 *     sub_18013FF54 @ 0x18013FF54 (sub_18013FF54.c)
 *     sub_180144EF2 @ 0x180144EF2 (sub_180144EF2.c)
 *     sub_180146FBB @ 0x180146FBB (sub_180146FBB.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 *     sub_18013EC28 @ 0x18013EC28 (sub_18013EC28.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_1801433B0(_QWORD *a1, const void *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, char *, __int64, _QWORD, char **); // rsi
  std::_Ref_count_base *v5; // rax
  __int64 v6; // r8
  char *v7; // rdx
  char v8; // bl
  char *v10; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-40h]
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(__int64 (__fastcall **)(_QWORD *, char *, __int64, _QWORD, char **))(*a1 + 8LL);
  sub_18013EC28(&v13, a1 + 40);
  v5 = (std::_Ref_count_base *)sub_1800B8AC0(0x48uLL);
  v12 = v5;
  if ( v5 )
    v5 = (std::_Ref_count_base *)sub_18013BA68((__int64)v5, a2, (__int64)&v13);
  v7 = (char *)v5 + 16;
  v10 = (char *)v5 + 16;
  v11 = v5;
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  v8 = v4(a1, v7, v6, 0LL, &v10);
  if ( v11 )
    sub_180113720(v11);
  sub_180128ADC((__int64)v14);
  return v8;
}
