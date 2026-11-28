/*
 * XREFs of sub_1802B79A0 @ 0x1802B79A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B65A0 @ 0x1802B65A0 (sub_1802B65A0.c)
 *     sub_1802B66EC @ 0x1802B66EC (sub_1802B66EC.c)
 *     sub_1802B7D8C @ 0x1802B7D8C (sub_1802B7D8C.c)
 *     sub_1802B7EC8 @ 0x1802B7EC8 (sub_1802B7EC8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B79A0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-48h] BYREF

  v6 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180616CA0, &v9);
  if ( v6 >= 0 )
  {
    sub_1802B65A0(v11, *(_QWORD *)(a1 + 56), v9);
    v10 = 0LL;
    sub_180018090(&v10);
    v6 = sub_1802B7D8C(a1 - 8, a2, v7, &v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v10, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    sub_180018090(&v10);
    sub_1802B66EC((__int64)v11);
  }
  return (unsigned int)v6;
}
