/*
 * XREFs of sub_180522378 @ 0x180522378
 * Callers:
 *     sub_1805222B8 @ 0x1805222B8 (sub_1805222B8.c)
 * Callees:
 *     sub_180514CD8 @ 0x180514CD8 (sub_180514CD8.c)
 */

volatile signed __int32 **__fastcall sub_180522378(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_180514CD8(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
