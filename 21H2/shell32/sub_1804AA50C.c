/*
 * XREFs of sub_1804AA50C @ 0x1804AA50C
 * Callers:
 *     sub_1804AA6AC @ 0x1804AA6AC (sub_1804AA6AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AA50C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EEDA8;
  *(_QWORD *)(a1 + 8) = off_1805EEB90;
  *(_QWORD *)(a1 + 16) = off_1805EEB40;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805EEB10;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 16LL))(*(_QWORD *)(a1 + 88));
  return sub_180108D24(a1);
}
