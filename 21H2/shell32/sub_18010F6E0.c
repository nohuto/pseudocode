/*
 * XREFs of sub_18010F6E0 @ 0x18010F6E0
 * Callers:
 *     sub_18010F6D0 @ 0x18010F6D0 (sub_18010F6D0.c)
 *     sub_180155D40 @ 0x180155D40 (sub_180155D40.c)
 * Callees:
 *     sub_180108334 @ 0x180108334 (sub_180108334.c)
 */

__int64 __fastcall sub_18010F6E0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  return sub_180108334(
           a1,
           *(_QWORD *)(a1 + 16),
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL),
           a3,
           0,
           1,
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 56LL));
}
