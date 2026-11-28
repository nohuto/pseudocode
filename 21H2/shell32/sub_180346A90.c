/*
 * XREFs of sub_180346A90 @ 0x180346A90
 * Callers:
 *     sub_1803472C0 @ 0x1803472C0 (sub_1803472C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180346A90(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805DFCC0;
  lpMem[2] = (__int64)off_1805DFC90;
  lpMem[3] = (__int64)off_1805DFC70;
  sub_180034C18(lpMem + 5);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
