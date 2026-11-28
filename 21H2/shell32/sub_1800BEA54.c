/*
 * XREFs of sub_1800BEA54 @ 0x1800BEA54
 * Callers:
 *     sub_1800BEAE0 @ 0x1800BEAE0 (sub_1800BEAE0.c)
 *     sub_1804566D0 @ 0x1804566D0 (sub_1804566D0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB1EC @ 0x1801EB1EC (sub_1801EB1EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BEA54(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CD548;
  *(_QWORD *)(a1 + 16) = off_1805CD5A0;
  *(_QWORD *)(a1 + 24) = off_1805CD578;
  sub_180034C40((__int64 *)(a1 + 64));
  sub_180035558((__int64 *)(a1 + 120));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
  sub_1801EB1EC((__int64 *)(a1 + 176));
  sub_180055200(a1 + 152);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
