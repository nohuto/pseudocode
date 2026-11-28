/*
 * XREFs of sub_18014D770 @ 0x18014D770
 * Callers:
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18014D770(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD *); // rbx
  unsigned int v7; // eax

  *a2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL);
  unknown_libname_940(a2);
  v7 = v6(v5, *a3, a2);
  sub_1801E0358(v7);
  return a2;
}
