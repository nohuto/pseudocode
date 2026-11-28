/*
 * XREFs of sub_1802B65A0 @ 0x1802B65A0
 * Callers:
 *     sub_1802B6900 @ 0x1802B6900 (sub_1802B6900.c)
 *     sub_1802B6AF0 @ 0x1802B6AF0 (sub_1802B6AF0.c)
 *     sub_1802B6D20 @ 0x1802B6D20 (sub_1802B6D20.c)
 *     sub_1802B7130 @ 0x1802B7130 (sub_1802B7130.c)
 *     sub_1802B72A0 @ 0x1802B72A0 (sub_1802B72A0.c)
 *     sub_1802B7400 @ 0x1802B7400 (sub_1802B7400.c)
 *     sub_1802B7590 @ 0x1802B7590 (sub_1802B7590.c)
 *     sub_1802B7770 @ 0x1802B7770 (sub_1802B7770.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802B7AA0 @ 0x1802B7AA0 (sub_1802B7AA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802B65A0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a1 = 0LL;
  if ( a2
    && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, a2, a1 + 1) >= 0
    && *a1 != a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = (__int64 *)*a1;
    *a1 = a3;
    sub_18001757C((__int64 *)&v6);
  }
  return a1;
}
