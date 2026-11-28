/*
 * XREFs of sub_1800550D8 @ 0x1800550D8
 * Callers:
 *     sub_180054F50 @ 0x180054F50 (sub_180054F50.c)
 * Callees:
 *     sub_180055128 @ 0x180055128 (sub_180055128.c)
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 */

__int64 __fastcall sub_1800550D8(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)a1 == -1161905474 && *(_QWORD *)(a1 + 24) && (unsigned int)sub_18008CD54() )
    return (unsigned int)sub_180055128(a1) != 0;
  return v1;
}
