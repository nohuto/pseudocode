/*
 * XREFs of sub_180021E5C @ 0x180021E5C
 * Callers:
 *     sub_180023AA8 @ 0x180023AA8 (sub_180023AA8.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180021E5C(__int64 a1)
{
  char v2; // al

  sub_180070E9C();
  v2 = sub_18011EF58();
  *(_DWORD *)(a1 + 248) = -2147024875;
  *(_DWORD *)(a1 + 252) = 2;
  *(_DWORD *)(a1 + 256) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 248) = sub_180023524(&stru_1806FF630);
  *(_QWORD *)a1 = &off_1805B9E88;
  *(_QWORD *)(a1 + 200) = off_1805B9E70;
  *(_QWORD *)(a1 + 208) = off_1805B9E48;
  *(_QWORD *)(a1 + 224) = off_1805B9E10;
  *(_QWORD *)(a1 + 232) = off_1805B9DD8;
  *(_QWORD *)(a1 + 240) = off_1805B9DB8;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = -1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = -1;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  return a1;
}
