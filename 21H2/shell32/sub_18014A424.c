/*
 * XREFs of sub_18014A424 @ 0x18014A424
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18014A29C @ 0x18014A29C (sub_18014A29C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801FFCB0 @ 0x1801FFCB0 (sub_1801FFCB0.c)
 *     sub_1802049E4 @ 0x1802049E4 (sub_1802049E4.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18014A424(_QWORD *a1, __int64 **a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rdi
  __int64 (__fastcall *v6)(__int64 *, __int64); // rbx
  __int64 v7; // rax
  unsigned int v8; // eax
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  v10[1] = a1;
  sub_1801FFCB0(a2, v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v10[0] + 56LL))(v10[0], &v11);
  sub_1801E0358(v4);
  sub_180124270(v10);
  if ( !v11 )
    sub_18014A29C(a2);
  *a1 = 0LL;
  v5 = *a2;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64))(*v5 + 64);
  v7 = sub_1802049E4(a1);
  v8 = v6(v5, v7);
  sub_1801E0358(v8);
  return a1;
}
