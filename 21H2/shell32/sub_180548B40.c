/*
 * XREFs of sub_180548B40 @ 0x180548B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180548B40(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int16 v2; // ax

  v2 = *(_WORD *)(a2 + 8);
  if ( v2 == *a1 )
    return 0LL;
  else
    return v2 < *a1 ? 1 : -1;
}
