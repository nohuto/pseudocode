/*
 * XREFs of sub_18047E468 @ 0x18047E468
 * Callers:
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047E468(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v9 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[1] + 64LL))(
    a3[1],
    a1,
    *a3,
    0LL,
    &stru_18061B040,
    &v9);
  v10 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[2] + 64LL))(
    a3[2],
    a2,
    *a3,
    0LL,
    &stru_18061B040,
    &v10);
  if ( !v9
    || !v10
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10),
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
        (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a3 + 56LL))(
          *a3,
          0x10000000LL,
          v7,
          v6)) )
  {
    v5 = -1;
  }
  sub_1800056F0(&v10);
  sub_1800056F0(&v9);
  return v5;
}
