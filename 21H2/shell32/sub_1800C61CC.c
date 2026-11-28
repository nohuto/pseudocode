/*
 * XREFs of sub_1800C61CC @ 0x1800C61CC
 * Callers:
 *     sub_1800C5F9C @ 0x1800C5F9C (sub_1800C5F9C.c)
 *     sub_18013E53C @ 0x18013E53C (sub_18013E53C.c)
 *     sub_18013E63C @ 0x18013E63C (sub_18013E63C.c)
 *     sub_180147408 @ 0x180147408 (sub_180147408.c)
 *     sub_18014763C @ 0x18014763C (sub_18014763C.c)
 *     sub_1802582D8 @ 0x1802582D8 (sub_1802582D8.c)
 *     sub_18027BE10 @ 0x18027BE10 (sub_18027BE10.c)
 *     sub_1805220F4 @ 0x1805220F4 (sub_1805220F4.c)
 *     sub_1805A02CC @ 0x1805A02CC (sub_1805A02CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C61CC(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  result = a1;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  return result;
}
