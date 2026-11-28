/*
 * XREFs of sub_1802B7AA0 @ 0x1802B7AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B65A0 @ 0x1802B65A0 (sub_1802B65A0.c)
 *     sub_1802B66EC @ 0x1802B66EC (sub_1802B66EC.c)
 *     sub_1802B7D8C @ 0x1802B7D8C (sub_1802B7D8C.c)
 *     sub_1802B7EC8 @ 0x1802B7EC8 (sub_1802B7EC8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B7AA0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180616CA0, &v12);
  if ( v8 >= 0 )
  {
    sub_1802B65A0(v14, *(_QWORD *)(a1 + 56), v12);
    if ( *(_QWORD *)(a1 + 64) )
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
    else
      v8 = 0;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      sub_180018090(&v13);
      v8 = sub_1802B7D8C(a1 - 8, a2, v9, &v13);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v12 + 80LL))(
               v12,
               v13,
               a3,
               a4,
               a5);
      sub_180018090(&v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    sub_1802B66EC((__int64)v14);
  }
  sub_18001757C((__int64 *)(a1 + 64));
  return (unsigned int)v8;
}
