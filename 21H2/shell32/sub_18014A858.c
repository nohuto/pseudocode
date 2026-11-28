/*
 * XREFs of sub_18014A858 @ 0x18014A858
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z @ 0x18014AA90 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 */

__int64 __fastcall sub_18014A858(__int64 a1)
{
  void **v1; // rbx

  v1 = (void **)(a1 + 48);
  sub_180148CC0(a1 + 48, a1 + 48, *(__int64 **)(*(_QWORD *)(a1 + 48) + 8LL));
  sub_180120238(*v1, 0x30uLL);
  return sub_18014A8F8(a1);
}
