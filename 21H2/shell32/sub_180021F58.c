/*
 * XREFs of sub_180021F58 @ 0x180021F58
 * Callers:
 *     sub_1800238BC @ 0x1800238BC (sub_1800238BC.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 */

__int64 __fastcall sub_180021F58(__int64 a1)
{
  char v2; // al

  sub_180070E9C();
  v2 = sub_18011EF58();
  *(_DWORD *)(a1 + 240) = -2147024875;
  *(_DWORD *)(a1 + 244) = 2;
  *(_DWORD *)(a1 + 248) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 240) = sub_180023524(&stru_1806FF680);
  *(_QWORD *)a1 = &off_1805BA1C0;
  *(_QWORD *)(a1 + 200) = off_1805BA1A8;
  *(_QWORD *)(a1 + 208) = off_1805BA180;
  *(_QWORD *)(a1 + 224) = off_1805BA148;
  *(_QWORD *)(a1 + 232) = off_1805BA140;
  *(_DWORD *)(a1 + 252) = 3;
  *(_BYTE *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = L"PreviewPaneSizer_Visible";
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = L"ReadingPaneSizer_Visible";
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  return a1;
}
