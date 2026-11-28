/*
 * XREFs of sub_180053D1C @ 0x180053D1C
 * Callers:
 *     sub_180057144 @ 0x180057144 (sub_180057144.c)
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 *     sub_1800A9458 @ 0x1800A9458 (sub_1800A9458.c)
 *     sub_1800D115C @ 0x1800D115C (sub_1800D115C.c)
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 *     sub_180100BE8 @ 0x180100BE8 (sub_180100BE8.c)
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_1802698A0 @ 0x1802698A0 (sub_1802698A0.c)
 *     DialogFunc @ 0x1802E00C0 (DialogFunc.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 *     sub_1802FB4E0 @ 0x1802FB4E0 (sub_1802FB4E0.c)
 *     sub_180306190 @ 0x180306190 (sub_180306190.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1804C2938 @ 0x1804C2938 (sub_1804C2938.c)
 *     sub_1804C2AE4 @ 0x1804C2AE4 (sub_1804C2AE4.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_180053D1C(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
