/*
 * XREFs of sub_180389200 @ 0x180389200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180389200(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805CC010;
  sub_180034C40(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
