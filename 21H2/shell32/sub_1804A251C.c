/*
 * XREFs of sub_1804A251C @ 0x1804A251C
 * Callers:
 *     sub_1804A3270 @ 0x1804A3270 (sub_1804A3270.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804A251C(__int64 *lpMem)
{
  *lpMem = (__int64)&off_1805EE6D0;
  sub_180034C40(lpMem + 2);
  sub_180034C40(lpMem + 3);
  sub_180034C40(lpMem + 4);
  sub_180034C18(lpMem + 5);
  sub_18011498C(lpMem);
  return lpMem;
}
