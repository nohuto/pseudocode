/*
 * XREFs of sub_180388064 @ 0x180388064
 * Callers:
 *     sub_180382580 @ 0x180382580 (sub_180382580.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180388064(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_WORD *)a2 >= 0x10u && *(_DWORD *)(a2 + 4) == 1298625857 && *(_DWORD *)(a2 + 8) >= 3u )
    return *(_WORD *)(a2 + 2) & 1;
  return result;
}
