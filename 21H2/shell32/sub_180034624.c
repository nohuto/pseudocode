/*
 * XREFs of sub_180034624 @ 0x180034624
 * Callers:
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_1800D5820 @ 0x1800D5820 (sub_1800D5820.c)
 *     sub_180154800 @ 0x180154800 (sub_180154800.c)
 *     sub_180154810 @ 0x180154810 (sub_180154810.c)
 * Callees:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180034624(LPVOID lpMem, char a2)
{
  sub_180034660();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
