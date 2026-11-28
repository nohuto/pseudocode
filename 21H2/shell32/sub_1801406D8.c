/*
 * XREFs of sub_1801406D8 @ 0x1801406D8
 * Callers:
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 *     sub_18014B060 @ 0x18014B060 (sub_18014B060.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801406D8(_QWORD *a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2);
  return sub_1801E0358(v2);
}
