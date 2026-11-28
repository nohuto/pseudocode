/*
 * XREFs of sub_180067624 @ 0x180067624
 * Callers:
 *     sub_1800675F0 @ 0x1800675F0 (sub_1800675F0.c)
 *     sub_180157FC0 @ 0x180157FC0 (sub_180157FC0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180067624(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B6C20;
  lpMem[3] = (__int64)off_1805B6B60;
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
