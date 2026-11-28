/*
 * XREFs of sub_1800F7A38 @ 0x1800F7A38
 * Callers:
 *     sub_1800F6480 @ 0x1800F6480 (sub_1800F6480.c)
 *     sub_1800F6740 @ 0x1800F6740 (sub_1800F6740.c)
 *     sub_1800F7690 @ 0x1800F7690 (sub_1800F7690.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F7A38(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 && *(_WORD *)a2 && *(_DWORD *)(a2 + 4) == 970858884 && *(_WORD *)(a2 + 2) == 1 && *(_DWORD *)(a2 + 8) < 0xCu )
    return a2;
  return result;
}
