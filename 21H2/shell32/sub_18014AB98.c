/*
 * XREFs of sub_18014AB98 @ 0x18014AB98
 * Callers:
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014AB98(_QWORD *a1)
{
  unsigned int v1; // eax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 56LL))(*a1);
  return sub_1801E0358(v1);
}
