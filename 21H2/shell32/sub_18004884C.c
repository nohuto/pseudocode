/*
 * XREFs of sub_18004884C @ 0x18004884C
 * Callers:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_180048568 @ 0x180048568 (sub_180048568.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18004884C(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B4744(0LL);
  return v3;
}
