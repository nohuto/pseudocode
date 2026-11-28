/*
 * XREFs of sub_180028BD0 @ 0x180028BD0
 * Callers:
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 *     sub_1800289D0 @ 0x1800289D0 (sub_1800289D0.c)
 *     sub_18059F350 @ 0x18059F350 (sub_18059F350.c)
 * Callees:
 *     sub_180021AC8 @ 0x180021AC8 (sub_180021AC8.c)
 */

__int64 __fastcall sub_180028BD0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180021AC8(a1) )
    return a1;
  return v1;
}
