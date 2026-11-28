/*
 * XREFs of sub_18006B28C @ 0x18006B28C
 * Callers:
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800C5224 @ 0x1800C5224 (sub_1800C5224.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 */

__int64 __fastcall sub_18006B28C(__int64 *a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_18003EE20(*a1, a2, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
