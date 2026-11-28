/*
 * XREFs of sub_180511890 @ 0x180511890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805117C4 @ 0x1805117C4 (sub_1805117C4.c)
 */

__int64 *__fastcall sub_180511890(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805F1C10;
  lpMem[2] = (__int64)off_1805F1C40;
  sub_180034C18(lpMem + 4);
  sub_180034C18(lpMem + 6);
  sub_1805117C4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
