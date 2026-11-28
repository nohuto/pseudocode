/*
 * XREFs of sub_18049F930 @ 0x18049F930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 */

__int64 __fastcall sub_18049F930(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  unsigned __int64 v3; // r9

  v2 = (__int64 *)(a1 + 80);
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  return sub_180055704((__int64)v2, a2, a2, v3, 1LL, v2);
}
