/*
 * XREFs of sub_180111CD0 @ 0x180111CD0
 * Callers:
 *     sub_180111580 @ 0x180111580 (sub_180111580.c)
 *     sub_18015FD80 @ 0x18015FD80 (sub_18015FD80.c)
 *     sub_18015FD90 @ 0x18015FD90 (sub_18015FD90.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180111CD0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805B7F18;
  lpMem[1] = (__int64)off_1805B7EF0;
  lpMem[3] = (__int64)off_1805B7EE0;
  lpMem[8] = (__int64)off_1805B7EB0;
  lpMem[8] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 9);
  lpMem[3] = (__int64)&off_1805B8348;
  sub_180034C18(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
