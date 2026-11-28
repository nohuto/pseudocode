/*
 * XREFs of sub_18010F960 @ 0x18010F960
 * Callers:
 *     sub_18010F950 @ 0x18010F950 (sub_18010F950.c)
 *     sub_180155D60 @ 0x180155D60 (sub_180155D60.c)
 * Callees:
 *     sub_180108334 @ 0x180108334 (sub_180108334.c)
 */

__int64 __fastcall sub_18010F960(__int64 a1, __int64 a2, LPWSTR *a3)
{
  return sub_180108334(a1, *(_QWORD *)(a1 + 16), *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL), a3, 0x400u, 0, 0);
}
