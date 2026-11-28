/*
 * XREFs of sub_1802B72A0 @ 0x1802B72A0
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
__int64 __fastcall sub_1802B72A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v10; // ebx
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-28h] BYREF

  *a6 = 0LL;
  v10 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180616CA0, &v13);
  if ( v10 >= 0 )
  {
    sub_1802B65A0(v15, *(_QWORD *)(a1 + 56), v13);
    v14 = 0LL;
    sub_180018090(&v14);
    v10 = sub_1802B7D8C(a1 - 8, a2, v11, &v14);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, _QWORD *))(*(_QWORD *)v13 + 88LL))(
              v13,
              v14,
              a3,
              a4,
              a5,
              a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    sub_180018090(&v14);
    sub_1802B66EC((__int64)v15);
  }
  return (unsigned int)v10;
}
