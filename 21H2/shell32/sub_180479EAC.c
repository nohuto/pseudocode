/*
 * XREFs of sub_180479EAC @ 0x180479EAC
 * Callers:
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8710 @ 0x1802B8710 (sub_1802B8710.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180479EAC(_QWORD *a1, __int64 a2, void *a3, unsigned int a4, __int64 a5)
{
  sub_1802B8710((__int64)a1, a3, a4, a5, 0LL);
  *a1 = off_1805EBED8;
  a1[1] = off_1805DA598;
  a1[2] = off_1805DA660;
  a1[3] = off_1805DA640;
  a1[264] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
