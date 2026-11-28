/*
 * XREFs of sub_1803E47F8 @ 0x1803E47F8
 * Callers:
 *     sub_18015AF30 @ 0x18015AF30 (sub_18015AF30.c)
 *     sub_1803E6DD0 @ 0x1803E6DD0 (sub_1803E6DD0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803E47F8(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805E4CB0;
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
