/*
 * XREFs of sub_180506DB8 @ 0x180506DB8
 * Callers:
 *     sub_180506D58 @ 0x180506D58 (sub_180506D58.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6 @ 0x180506E50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180506DB8(__int64 a1)
{
  *(_QWORD *)a1 = off_1805F1810;
  *(_QWORD *)(a1 + 16) = off_1805F17E0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
}
