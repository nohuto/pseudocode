/*
 * XREFs of sub_18055A19C @ 0x18055A19C
 * Callers:
 *     sub_180160600 @ 0x180160600 (sub_180160600.c)
 *     sub_18055A9E0 @ 0x18055A9E0 (sub_18055A9E0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_18055A19C(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805F4130;
  lpMem[1] = (__int64)off_1805F4150;
  sub_180035558(lpMem + 4);
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
