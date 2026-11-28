/*
 * XREFs of sub_1805066A4 @ 0x1805066A4
 * Callers:
 *     sub_1805066E0 @ 0x1805066E0 (sub_1805066E0.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 */

__int64 __fastcall sub_1805066A4(__int64 *a1, int a2, const void *a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_180043CB0(*a1, a2, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
