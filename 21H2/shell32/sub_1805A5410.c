/*
 * XREFs of sub_1805A5410 @ 0x1805A5410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A5410(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 || *a1 == *a2 && a1[1] < a2[1] )
    return 0xFFFFFFFFLL;
  else
    return 1LL;
}
