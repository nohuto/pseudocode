/*
 * XREFs of sub_1803B9564 @ 0x1803B9564
 * Callers:
 *     sub_1803B4E04 @ 0x1803B4E04 (sub_1803B4E04.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_180586AE4 @ 0x180586AE4 (sub_180586AE4.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 __fastcall sub_1803B9564(_QWORD *a1, unsigned __int64 a2)
{
  int v2; // esi
  unsigned __int64 v3; // rbp
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8

  v2 = 0;
  v3 = a2;
  if ( a2 < a1[1] )
    v3 = a1[1];
  v6 = v3 + 1;
  if ( v6 <= a1[3] || (v2 = sub_180047CC0((__int64)a1, v6), v2 >= 0) )
  {
    v7 = a1[1];
    if ( a2 < v7 )
      memmove((void *)(*a1 + 8 * a2 + 8), (const void *)(*a1 + 8 * a2), 8 * (v7 - a2));
    a1[1] = v6;
  }
  return (unsigned int)v2;
}
