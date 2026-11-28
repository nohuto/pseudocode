/*
 * XREFs of sub_1801080C0 @ 0x1801080C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801080F4 @ 0x1801080F4 (sub_1801080F4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1801080C0(LPVOID lpMem, char a2)
{
  sub_1801080F4();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
