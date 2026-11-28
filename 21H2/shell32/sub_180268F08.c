/*
 * XREFs of sub_180268F08 @ 0x180268F08
 * Callers:
 *     sub_180155BF0 @ 0x180155BF0 (sub_180155BF0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180268D68 @ 0x180268D68 (sub_180268D68.c)
 */

__int64 *__fastcall sub_180268F08(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805D7E50;
  lpMem[1] = (__int64)off_1805D7EA8;
  sub_180034C18(lpMem + 9);
  sub_180268D68((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
