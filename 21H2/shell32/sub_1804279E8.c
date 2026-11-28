/*
 * XREFs of sub_1804279E8 @ 0x1804279E8
 * Callers:
 *     sub_180425B90 @ 0x180425B90 (sub_180425B90.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180427AB4 @ 0x180427AB4 (sub_180427AB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804279E8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v5)(_QWORD *, __int64 *); // rbx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  *a3 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 80LL);
  sub_180055200((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = v5(a1, &v8);
  if ( v6 >= 0 )
    v6 = sub_180427AB4(a1[10], v8, (int)a1 + 48, 1, (__int64)a3);
  sub_180055200((__int64)&v8);
  return (unsigned int)v6;
}
