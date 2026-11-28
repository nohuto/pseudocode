/*
 * XREFs of sub_1805742F0 @ 0x1805742F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1805742F0(__int64 a1, int a2, int a3)
{
  if ( a2 == -1 )
    a2 = (*(_DWORD *)(a1 - 8) >> 27) & 3;
  *(_DWORD *)(a1 + 52) = a2;
  return sub_1805650A0(a1 - 376, a2, a3);
}
