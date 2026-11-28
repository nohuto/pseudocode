/*
 * XREFs of sub_180102080 @ 0x180102080
 * Callers:
 *     sub_1800DA910 @ 0x1800DA910 (sub_1800DA910.c)
 * Callees:
 *     sub_1801020BC @ 0x1801020BC (sub_1801020BC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180102080(LPVOID lpMem, char a2)
{
  sub_1801020BC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
