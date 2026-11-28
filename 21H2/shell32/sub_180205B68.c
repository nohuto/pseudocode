/*
 * XREFs of sub_180205B68 @ 0x180205B68
 * Callers:
 *     sub_1802123B0 @ 0x1802123B0 (sub_1802123B0.c)
 *     sub_180216E10 @ 0x180216E10 (sub_180216E10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180205B68(__int64 a1, __int64 *a2)
{
  void (__fastcall *v4)(__int64, const IID *, __int64 *); // rbx

  *a2 = 0LL;
  v4 = *(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL);
  sub_18001757C(a2);
  v4(a1, &stru_180623550, a2);
  return a2;
}
