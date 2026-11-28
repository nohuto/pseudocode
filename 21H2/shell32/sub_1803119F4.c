/*
 * XREFs of sub_1803119F4 @ 0x1803119F4
 * Callers:
 *     sub_180314440 @ 0x180314440 (sub_180314440.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803119F4(unsigned __int16 a1)
{
  return a1 >= 2u && (a1 <= 3u || a1 == 16 || a1 == 20) || a1 >= 0x11u && (a1 <= 0x13u || a1 == 21);
}
