/*
 * XREFs of sub_1802A6598 @ 0x1802A6598
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5 @ 0x1802A6640 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A6598(_QWORD *a1)
{
  HMENU v2; // rcx

  *a1 = off_1805D9E98;
  a1[2] = off_1805D9E70;
  v2 = (HMENU)a1[6];
  if ( v2 )
    DestroyMenu(v2);
  sub_18001757C(a1 + 4);
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
