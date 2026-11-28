/*
 * XREFs of sub_1802A5140 @ 0x1802A5140
 * Callers:
 *     sub_1802A5178 @ 0x1802A5178 (sub_1802A5178.c)
 *     sub_1802A53A4 @ 0x1802A53A4 (sub_1802A53A4.c)
 * Callees:
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 */

HRESULT __fastcall sub_1802A5140(__int64 a1, int a2)
{
  void **v2; // rbx

  v2 = (void **)(a1 + 56);
  *(_DWORD *)(a1 + 48) = a2;
  sub_1800E0B98((_QWORD *)(a1 + 56));
  return PSCreateMemoryPropertyStore(&stru_18061F1D8, v2);
}
