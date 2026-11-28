/*
 * XREFs of sub_1801E7B00 @ 0x1801E7B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180438484 @ 0x180438484 (sub_180438484.c)
 */

LPVOID __fastcall sub_1801E7B00(LPVOID lpMem, char a2)
{
  sub_180438484();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
