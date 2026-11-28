/*
 * XREFs of sub_1802064B8 @ 0x1802064B8
 * Callers:
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     sub_1803178C0 @ 0x1803178C0 (sub_1803178C0.c)
 *     sub_180318CD4 @ 0x180318CD4 (sub_180318CD4.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 *     sub_1805AB13C @ 0x1805AB13C (sub_1805AB13C.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802064B8(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805C9630;
  sub_180089334(a1 + 8, a1, a1 + 96, 0);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
