/*
 * XREFs of sub_18027DFE4 @ 0x18027DFE4
 * Callers:
 *     sub_18027E0E0 @ 0x18027E0E0 (sub_18027E0E0.c)
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_2 @ 0x18027E120 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_2.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2 @ 0x18027E590 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027DFE4(_QWORD *a1)
{
  a1[2] = off_1805C9DB0;
  a1[3] = off_1805C9CE0;
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
