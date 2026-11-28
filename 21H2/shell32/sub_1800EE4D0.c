/*
 * XREFs of sub_1800EE4D0 @ 0x1800EE4D0
 * Callers:
 *     sub_180067540 @ 0x180067540 (sub_180067540.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1800EE4D0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B92B0;
  lpMem[2] = (__int64)off_1805B9290;
  lpMem[3] = (__int64)off_1805B9268;
  sub_180034C18(lpMem + 5);
  *lpMem = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
