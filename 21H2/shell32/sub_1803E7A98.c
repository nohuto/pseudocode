/*
 * XREFs of sub_1803E7A98 @ 0x1803E7A98
 * Callers:
 *     sub_1803E5540 @ 0x1803E5540 (sub_1803E5540.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 *     sub_1803E6490 @ 0x1803E6490 (sub_1803E6490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E7A98(__int64 a1, int *a2)
{
  int v2; // eax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 1LL;
    *a2 = v2 - 2;
  }
  return 0LL;
}
