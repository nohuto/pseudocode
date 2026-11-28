/*
 * XREFs of sub_180516CE0 @ 0x180516CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180516CE0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805CF6E8;
  sub_180034C40(lpMem + 2);
  *lpMem = (__int64)&off_1805CF698;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
