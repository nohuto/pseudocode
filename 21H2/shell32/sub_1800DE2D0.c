/*
 * XREFs of sub_1800DE2D0 @ 0x1800DE2D0
 * Callers:
 *     sub_180153DD0 @ 0x180153DD0 (sub_180153DD0.c)
 *     sub_180153DE0 @ 0x180153DE0 (sub_180153DE0.c)
 *     sub_180153DF0 @ 0x180153DF0 (sub_180153DF0.c)
 *     sub_180153E00 @ 0x180153E00 (sub_180153E00.c)
 *     sub_180153E10 @ 0x180153E10 (sub_180153E10.c)
 *     sub_180153E20 @ 0x180153E20 (sub_180153E20.c)
 *     sub_180158060 @ 0x180158060 (sub_180158060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE2D0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
}
