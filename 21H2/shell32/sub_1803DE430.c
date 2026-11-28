/*
 * XREFs of sub_1803DE430 @ 0x1803DE430
 * Callers:
 *     sub_1803DEF3C @ 0x1803DEF3C (sub_1803DEF3C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803DE29C @ 0x1803DE29C (sub_1803DE29C.c)
 */

__int64 *__fastcall sub_1803DE430(__int64 *lpMem, char a2)
{
  sub_1803DE29C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
