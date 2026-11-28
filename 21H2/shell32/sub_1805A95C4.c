/*
 * XREFs of sub_1805A95C4 @ 0x1805A95C4
 * Callers:
 *     sub_1805A9610 @ 0x1805A9610 (sub_1805A9610.c)
 *     sub_1805A9650 @ 0x1805A9650 (sub_1805A9650.c)
 * Callees:
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1805A95C4(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805F6828;
  *(_QWORD *)(a1 + 8) = off_1805F67A8;
  sub_1801217F0((void **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
}
