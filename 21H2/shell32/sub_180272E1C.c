/*
 * XREFs of sub_180272E1C @ 0x180272E1C
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180272E1C(__int64 *lpMem)
{
  *lpMem = (__int64)&off_1805D81E0;
  lpMem[1] = (__int64)off_1805D8210;
  lpMem[2] = (__int64)off_1805D81C0;
  sub_180275F48();
  sub_180034C40(lpMem + 4);
  sub_18011498C(lpMem);
  return lpMem;
}
