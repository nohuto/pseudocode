/*
 * XREFs of sub_1801FFF1C @ 0x1801FFF1C
 * Callers:
 *     sub_180204B3F @ 0x180204B3F (sub_180204B3F.c)
 *     sub_180204C0E @ 0x180204C0E (sub_180204C0E.c)
 *     sub_180204CB1 @ 0x180204CB1 (sub_180204CB1.c)
 *     sub_180204D54 @ 0x180204D54 (sub_180204D54.c)
 * Callees:
 *     sub_1801E0634 @ 0x1801E0634 (sub_1801E0634.c)
 */

__int64 __fastcall sub_1801FFF1C(__int64 a1, int a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1801E0634();
  return a1;
}
