/*
 * XREFs of sub_1803630D0 @ 0x1803630D0
 * Callers:
 *     sub_180159440 @ 0x180159440 (sub_180159440.c)
 *     sub_180159450 @ 0x180159450 (sub_180159450.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180362EBC @ 0x180362EBC (sub_180362EBC.c)
 */

LPVOID __fastcall sub_1803630D0(LPVOID lpMem, char a2)
{
  sub_180362EBC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
