/*
 * XREFs of sub_1803164A4 @ 0x1803164A4
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7 @ 0x180316830 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1803164A4(__int64 *a1)
{
  *a1 = (__int64)&off_1805DD338;
  sub_180034C18(a1 + 2);
  sub_180034C40(a1 + 3);
  sub_180034C40(a1 + 4);
  return sub_180018090(a1 + 5);
}
