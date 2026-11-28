/*
 * XREFs of sub_18047E33C @ 0x18047E33C
 * Callers:
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047E064 @ 0x18047E064 (sub_18047E064.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047E33C(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v10 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[1] + 64LL))(
    a3[1],
    a1,
    *a3,
    0LL,
    &stru_18061B040,
    &v10);
  v11 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[2] + 64LL))(
    a3[2],
    a2,
    *a3,
    0LL,
    &stru_18061B040,
    &v11);
  if ( v10 && v11 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v8 = sub_18047E064(*a3, 0x80000000, v7, v6);
    if ( v8 < 0 )
      v8 = -1;
    else
      v8 = (__int16)v8;
    v5 = v8;
  }
  sub_1800056F0(&v11);
  sub_1800056F0(&v10);
  return v5;
}
