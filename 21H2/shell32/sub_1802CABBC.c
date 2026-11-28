/*
 * XREFs of sub_1802CABBC @ 0x1802CABBC
 * Callers:
 *     sub_1802CB334 @ 0x1802CB334 (sub_1802CB334.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802CABBC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_180055200((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  v7 = v6(a1, 2147909632LL, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v9, a3, 0LL);
  sub_180055200((__int64)&v9);
  return (unsigned int)v7;
}
