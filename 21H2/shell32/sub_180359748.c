/*
 * XREFs of sub_180359748 @ 0x180359748
 * Callers:
 *     sub_180159370 @ 0x180159370 (sub_180159370.c)
 *     sub_18035A5E0 @ 0x18035A5E0 (sub_18035A5E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180359634 @ 0x180359634 (sub_180359634.c)
 */

LPVOID __fastcall sub_180359748(LPVOID lpMem, char a2)
{
  sub_180359634((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
