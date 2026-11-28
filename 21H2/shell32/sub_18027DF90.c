/*
 * XREFs of sub_18027DF90 @ 0x18027DF90
 * Callers:
 *     sub_18027E0A0 @ 0x18027E0A0 (sub_18027E0A0.c)
 *     sub_18027E290 @ 0x18027E290 (sub_18027E290.c)
 *     sub_18027E4E0 @ 0x18027E4E0 (sub_18027E4E0.c)
 *     sub_1802D3650 @ 0x1802D3650 (sub_1802D3650.c)
 *     sub_1803204B0 @ 0x1803204B0 (sub_1803204B0.c)
 *     sub_1803204F0 @ 0x1803204F0 (sub_1803204F0.c)
 *     sub_1803205B0 @ 0x1803205B0 (sub_1803205B0.c)
 *     sub_1803205F0 @ 0x1803205F0 (sub_1803205F0.c)
 *     sub_180320630 @ 0x180320630 (sub_180320630.c)
 *     sub_18033F2DD @ 0x18033F2DD (sub_18033F2DD.c)
 *     sub_18033F386 @ 0x18033F386 (sub_18033F386.c)
 *     sub_18033F490 @ 0x18033F490 (sub_18033F490.c)
 *     sub_18033F510 @ 0x18033F510 (sub_18033F510.c)
 *     sub_18033F580 @ 0x18033F580 (sub_18033F580.c)
 *     sub_180377A68 @ 0x180377A68 (sub_180377A68.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_18027DF90(_QWORD *a1)
{
  a1[2] = off_1805D8F78;
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
