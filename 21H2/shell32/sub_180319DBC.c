/*
 * XREFs of sub_180319DBC @ 0x180319DBC
 * Callers:
 *     sub_180158510 @ 0x180158510 (sub_180158510.c)
 *     sub_18031B970 @ 0x18031B970 (sub_18031B970.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 */

__int64 *__fastcall sub_180319DBC(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805DD430;
  lpMem[1] = (__int64)off_1805DD400;
  sub_18031B940(lpMem[4]);
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
