/*
 * XREFs of sub_1804ACEC0 @ 0x1804ACEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804ACEC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = sub_1804AE8D8(a1 - 24, &stru_180622598, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 176LL))(v9, a2, a3, a4);
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
