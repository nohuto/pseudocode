/*
 * XREFs of sub_1802BBE8C @ 0x1802BBE8C
 * Callers:
 *     sub_1802BD004 @ 0x1802BD004 (sub_1802BD004.c)
 *     sub_1802BDC3C @ 0x1802BDC3C (sub_1802BDC3C.c)
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BDE70 @ 0x1802BDE70 (sub_1802BDE70.c)
 */

__int64 __fastcall sub_1802BBE8C(__int64 a1, int a2)
{
  unsigned int v4; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v4 = sub_1802BDE70(a2, *(_DWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 56));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return v4;
}
