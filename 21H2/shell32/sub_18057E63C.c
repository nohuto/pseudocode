/*
 * XREFs of sub_18057E63C @ 0x18057E63C
 * Callers:
 *     sub_18057E240 @ 0x18057E240 (sub_18057E240.c)
 * Callees:
 *     sub_18057E45C @ 0x18057E45C (sub_18057E45C.c)
 */

__int64 __fastcall sub_18057E63C(__int64 a1)
{
  sub_18057E45C((_QWORD *)a1);
  *(_QWORD *)(a1 + 256) = &off_1805CB970;
  *(_QWORD *)(a1 + 264) = 0LL;
  SHGetThreadRef((IUnknown **)(a1 + 264));
  *(_QWORD *)a1 = &off_1805F5818;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805F5CD8;
  *(_QWORD *)(a1 + 16) = off_1805F58F8;
  *(_QWORD *)(a1 + 24) = off_1805F5770;
  *(_QWORD *)(a1 + 32) = off_1805F57D0;
  *(_QWORD *)(a1 + 128) = off_1805F5938;
  *(_QWORD *)(a1 + 136) = off_1805F5738;
  *(_QWORD *)(a1 + 144) = off_1805F59A8;
  *(_QWORD *)(a1 + 192) = off_1805F5BC8;
  *(_QWORD *)(a1 + 208) = off_1805F59F8;
  *(_QWORD *)(a1 + 216) = off_1805F5EF0;
  *(_QWORD *)(a1 + 224) = off_1805F5EB8;
  *(_QWORD *)(a1 + 232) = off_1805F5E10;
  *(_QWORD *)(a1 + 256) = off_1805F5BC0;
  return a1;
}
