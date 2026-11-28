/*
 * XREFs of sub_1804B4080 @ 0x1804B4080
 * Callers:
 *     sub_1804B40F0 @ 0x1804B40F0 (sub_1804B40F0.c)
 *     sub_1804B4140 @ 0x1804B4140 (sub_1804B4140.c)
 *     sub_1804B4180 @ 0x1804B4180 (sub_1804B4180.c)
 *     sub_1804B8E98 @ 0x1804B8E98 (sub_1804B8E98.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 */

int __fastcall sub_1804B4080(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&stru_180620348, (void **)(a1 + 24));
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  result = sub_180055704(a1, a2, a2, v3, 1LL, (__int64 *)(a1 + 32));
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&stru_180620348, (void **)(a1 + 24));
  return result;
}
