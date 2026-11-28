/*
 * XREFs of sub_18047DAF0 @ 0x18047DAF0
 * Callers:
 *     sub_180480260 @ 0x180480260 (sub_180480260.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047D7CC @ 0x18047D7CC (sub_18047D7CC.c)
 */

LPVOID __fastcall sub_18047DAF0(LPVOID lpMem, char a2)
{
  sub_18047D7CC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
