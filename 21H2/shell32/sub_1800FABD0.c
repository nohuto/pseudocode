/*
 * XREFs of sub_1800FABD0 @ 0x1800FABD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FAC0C @ 0x1800FAC0C (sub_1800FAC0C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800FABD0(LPVOID lpMem, char a2)
{
  sub_1800FAC0C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
