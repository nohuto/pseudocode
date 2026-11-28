/*
 * XREFs of sub_18013F3D8 @ 0x18013F3D8
 * Callers:
 *     sub_18013FAA0 @ 0x18013FAA0 (sub_18013FAA0.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F7472 @ 0x1804F7472 (sub_1804F7472.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18013F0D8 @ 0x18013F0D8 (sub_18013F0D8.c)
 *     sub_180140700 @ 0x180140700 (sub_180140700.c)
 *     sub_1801477DC @ 0x1801477DC (sub_1801477DC.c)
 */

void __fastcall sub_18013F3D8(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CF310;
  sub_180140700();
  sub_1801477DC(a1 + 304);
  sub_18013F0D8((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
