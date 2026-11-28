/*
 * XREFs of sub_18046E978 @ 0x18046E978
 * Callers:
 *     sub_18046F400 @ 0x18046F400 (sub_18046F400.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18046F8DC @ 0x18046F8DC (sub_18046F8DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18046E978(__int64 *lpMem)
{
  *lpMem = (__int64)off_1805EB7D8;
  lpMem[1] = (__int64)off_1805EB840;
  lpMem[2] = (__int64)off_1805EB880;
  sub_18046F8DC();
  sub_180018090(lpMem + 9);
  sub_18011498C(lpMem);
  return lpMem;
}
