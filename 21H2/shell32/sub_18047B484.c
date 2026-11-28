/*
 * XREFs of sub_18047B484 @ 0x18047B484
 * Callers:
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 *     sub_18047B804 @ 0x18047B804 (sub_18047B804.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047B484(__int64 a1)
{
  if ( a1 && *(_WORD *)a1 >= 3u && (*(_BYTE *)(a1 + 2) & 0x70) == 0x40 )
    return a1;
  else
    return 0LL;
}
