/*
 * XREFs of sub_1802CA440 @ 0x1802CA440
 * Callers:
 *     sub_1802CA500 @ 0x1802CA500 (sub_1802CA500.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9D8C @ 0x1802C9D8C (sub_1802C9D8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CA440(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+48h] [rbp-18h] BYREF

  v9 = a1;
  v7 = 0LL;
  v8 = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  sub_18001757C((__int64 *)&v10);
  v5 = sub_1802C9D8C(&v10, &v9, &v8, &v7);
  if ( v5 >= 0 )
    v5 = (**v10)(v10, &stru_180629AD0, a5);
  sub_18001757C((__int64 *)&v10);
  return (unsigned int)v5;
}
