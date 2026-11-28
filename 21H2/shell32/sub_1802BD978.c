/*
 * XREFs of sub_1802BD978 @ 0x1802BD978
 * Callers:
 *     sub_1802BCECC @ 0x1802BCECC (sub_1802BCECC.c)
 *     sub_1802BDA4C @ 0x1802BDA4C (sub_1802BDA4C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BD978(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 48LL))(a2, a3, 1LL);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &stru_18061DF68,
           &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 304LL))(v7, a3, a3, 1LL);
    sub_180006170(&v7);
  }
  return (unsigned int)v5;
}
