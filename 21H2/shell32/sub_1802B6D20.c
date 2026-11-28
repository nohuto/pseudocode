/*
 * XREFs of sub_1802B6D20 @ 0x1802B6D20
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
__int64 __fastcall sub_1802B6D20(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-58h] BYREF

  *a4 = 0LL;
  v8 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180616CA0, &v11);
  if ( v8 >= 0 )
  {
    sub_1802B65A0(v13, *(_QWORD *)(a1 + 56), v11);
    v12 = 0LL;
    sub_180018090(&v12);
    v8 = sub_1802B7D8C(a1 - 8, a2, v9, &v12);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v11 + 104LL))(v11, v12, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    sub_180018090(&v12);
    sub_1802B66EC((__int64)v13);
  }
  return (unsigned int)v8;
}
