/*
 * XREFs of sub_18054D590 @ 0x18054D590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054D590(__int64 a1, int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    return (unsigned int)-2147024891;
  else
    *a2 = GetMenuItemCount(*(HMENU *)(a1 + 88));
  return v2;
}
