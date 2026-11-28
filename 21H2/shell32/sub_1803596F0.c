/*
 * XREFs of sub_1803596F0 @ 0x1803596F0
 * Callers:
 *     sub_18035A5B0 @ 0x18035A5B0 (sub_18035A5B0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803596F0(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)off_1805E0C90;
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
