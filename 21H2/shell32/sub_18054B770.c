/*
 * XREFs of sub_18054B770 @ 0x18054B770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054A950 @ 0x18054A950 (sub_18054A950.c)
 */

__int64 __fastcall sub_18054B770(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  *a2 = sub_18054A950();
  return 0LL;
}
