/*
 * XREFs of sub_1800CF7B0 @ 0x1800CF7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 */

__int64 __fastcall sub_1800CF7B0(_DWORD *a1, _DWORD *a2)
{
  *a2 = (a1[136] & 0x800000) == 0;
  if ( (unsigned int)sub_1800CF814(a1 - 64) )
    *a2 |= 2u;
  if ( a1[45] )
    *a2 |= 4u;
  if ( a1[46] )
    *a2 |= 8u;
  return 0LL;
}
