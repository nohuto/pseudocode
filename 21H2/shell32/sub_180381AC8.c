/*
 * XREFs of sub_180381AC8 @ 0x180381AC8
 * Callers:
 *     sub_18037CC1C @ 0x18037CC1C (sub_18037CC1C.c)
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180381AC8(__int64 a1)
{
  *(_QWORD *)a1 = off_1805E2428;
  *(_QWORD *)(a1 + 8) = off_1805DADD8;
  *(_QWORD *)(a1 + 16) = off_1805DADF8;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805E23B8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
  return sub_180108D24(a1);
}
