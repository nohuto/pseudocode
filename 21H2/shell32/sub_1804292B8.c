/*
 * XREFs of sub_1804292B8 @ 0x1804292B8
 * Callers:
 *     sub_1804288D4 @ 0x1804288D4 (sub_1804288D4.c)
 *     sub_180429820 @ 0x180429820 (sub_180429820.c)
 * Callees:
 *     sub_180429610 @ 0x180429610 (sub_180429610.c)
 */

BOOL __fastcall sub_1804292B8(__int64 a1, HWND a2, int a3)
{
  UINT v4; // eax

  *(_DWORD *)(a1 + 300) = a3;
  v4 = sub_180429610();
  return PostMessageW(a2, v4, 0LL, 0LL);
}
