/*
 * XREFs of sub_1802B6AF0 @ 0x1802B6AF0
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
__int64 __fastcall sub_1802B6AF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  _DWORD *v10; // rdi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-20h] BYREF

  *a7 = 0LL;
  v10 = (_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 96) = 2;
  v11 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180629900, &v15);
  if ( v11 >= 0 )
  {
    sub_1802B65A0(v17, *(_QWORD *)(a1 + 56), v15);
    v16 = 0LL;
    sub_180018090(&v16);
    v11 = sub_1802B7D8C(a1 - 8, a2, v12, &v16);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v15 + 136LL))(
              v15,
              v16,
              a3,
              a4,
              a5,
              a6,
              a7);
      if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 144LL))(v15, v10) < 0 )
        *v10 = 2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    sub_180018090(&v16);
    sub_1802B66EC((__int64)v17);
  }
  return (unsigned int)v11;
}
