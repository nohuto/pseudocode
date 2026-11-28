/*
 * XREFs of sub_180021D6C @ 0x180021D6C
 * Callers:
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180021D6C(__int64 a1)
{
  char v2; // al

  v2 = sub_18011EF58();
  *(_DWORD *)(a1 + 256) = -2147024875;
  *(_DWORD *)(a1 + 260) = 2;
  *(_DWORD *)(a1 + 264) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 256) = sub_180023524(&stru_1806FF720);
  sub_180070E48(a1);
  *(_QWORD *)a1 = &off_1805B9C50;
  *(_QWORD *)(a1 + 200) = off_1805B9C38;
  *(_QWORD *)(a1 + 208) = off_1805B9C10;
  *(_QWORD *)(a1 + 224) = off_1805B9BE0;
  *(_QWORD *)(a1 + 232) = off_1805B9BA8;
  *(_QWORD *)(a1 + 240) = off_1805B9B78;
  *(_QWORD *)(a1 + 248) = off_1805B9B58;
  *(_QWORD *)(a1 + 268) = 0LL;
  *(_BYTE *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 292) = 31LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
