/*
 * XREFs of sub_18058DAB8 @ 0x18058DAB8
 * Callers:
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 * Callees:
 *     _o_rand @ 0x1801154F0 (_o_rand.c)
 */

__int64 __fastcall sub_18058DAB8(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
    return (a1 - 1) * (unsigned int)o_rand() / 0x7FFF;
  return v1;
}
