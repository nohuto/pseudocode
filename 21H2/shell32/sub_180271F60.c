/*
 * XREFs of sub_180271F60 @ 0x180271F60
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_1 @ 0x180272040 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_1.c)
 *     sub_18027DD8A @ 0x18027DD8A (sub_18027DD8A.c)
 *     sub_18027E1F0 @ 0x18027E1F0 (sub_18027E1F0.c)
 *     sub_18027E5D0 @ 0x18027E5D0 (sub_18027E5D0.c)
 *     sub_18027E630 @ 0x18027E630 (sub_18027E630.c)
 *     sub_18027E690 @ 0x18027E690 (sub_18027E690.c)
 *     sub_18027F17D @ 0x18027F17D (sub_18027F17D.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180271F60(__int64 *a1)
{
  *a1 = (__int64)off_1805D8190;
  a1[2] = (__int64)off_1805D8100;
  sub_180034C18(a1 + 3);
  sub_180035558(a1 + 4);
  sub_180272814(a1[6]);
  *a1 = (__int64)&off_1805C0928;
  return sub_180034C18(a1 + 1);
}
