/*
 * XREFs of sub_180220888 @ 0x180220888
 * Callers:
 *     sub_18020CF00 @ 0x18020CF00 (sub_18020CF00.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_180219D00 @ 0x180219D00 (sub_180219D00.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 */

__int64 __fastcall sub_180220888(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_1800D43E0(a1 + 400) )
    return (unsigned int)sub_180220840(a1) != 0;
  return v2;
}
