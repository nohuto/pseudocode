/*
 * XREFs of sub_180573150 @ 0x180573150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180571310 @ 0x180571310 (sub_180571310.c)
 */

__int64 __fastcall sub_180573150(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( sub_180571310(a1, a2) )
    ++v2;
  return v2;
}
