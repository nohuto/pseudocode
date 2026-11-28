/*
 * XREFs of sub_1800C3818 @ 0x1800C3818
 * Callers:
 *     sub_1800C37C0 @ 0x1800C37C0 (sub_1800C37C0.c)
 *     sub_18053DA00 @ 0x18053DA00 (sub_18053DA00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3818(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = off_1805C1030;
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
