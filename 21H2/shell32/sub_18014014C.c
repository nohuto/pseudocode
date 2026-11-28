/*
 * XREFs of sub_18014014C @ 0x18014014C
 * Callers:
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 * Callees:
 *     sub_18013F260 @ 0x18013F260 (sub_18013F260.c)
 *     sub_180146428 @ 0x180146428 (sub_180146428.c)
 *     sub_1801473DC @ 0x1801473DC (sub_1801473DC.c)
 */

_QWORD *__fastcall sub_18014014C(_QWORD *a1)
{
  *a1 = off_1805CF220;
  sub_1801473DC(a1 + 1);
  sub_180146428(a1 + 38);
  sub_180146428(a1 + 35);
  sub_180146428(a1 + 32);
  sub_18013F260((__int64)(a1 + 1));
  return a1;
}
