/*
 * XREFs of sub_180565E2C @ 0x180565E2C
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_8 @ 0x180565E88 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_8.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180565E2C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805F4990;
  *(_QWORD *)(a1 + 8) = off_1805F49B0;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180034C40((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 8) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 16));
}
