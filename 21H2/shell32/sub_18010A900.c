/*
 * XREFs of sub_18010A900 @ 0x18010A900
 * Callers:
 *     sub_18010A81C @ 0x18010A81C (sub_18010A81C.c)
 * Callees:
 *     sub_1800316C0 @ 0x1800316C0 (sub_1800316C0.c)
 */

__int64 __fastcall sub_18010A900(__int64 a1)
{
  sub_1800316C0(a1);
  *(_DWORD *)(a1 + 396) = -2147467259;
  *(_QWORD *)a1 = &off_1805C5A40;
  *(_QWORD *)(a1 + 200) = off_1805C5A28;
  *(_QWORD *)(a1 + 208) = off_1805C5A00;
  *(_QWORD *)(a1 + 224) = off_1805C59C8;
  *(_QWORD *)(a1 + 232) = off_1805C5990;
  *(_QWORD *)(a1 + 376) = off_1805C5938;
  return a1;
}
