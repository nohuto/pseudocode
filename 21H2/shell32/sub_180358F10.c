/*
 * XREFs of sub_180358F10 @ 0x180358F10
 * Callers:
 *     sub_180159360 @ 0x180159360 (sub_180159360.c)
 * Callees:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180358F10(LPVOID lpMem, char a2)
{
  sub_180055200((__int64)lpMem + 328);
  sub_180011DC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
