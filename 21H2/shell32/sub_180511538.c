/*
 * XREFs of sub_180511538 @ 0x180511538
 * Callers:
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_1805104CC @ 0x1805104CC (sub_1805104CC.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180511538(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      return *(unsigned int *)(a1 + 8);
  }
  else
  {
    return *(unsigned int *)(a1 + 4);
  }
  return v2;
}
