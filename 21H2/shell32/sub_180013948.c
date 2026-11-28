/*
 * XREFs of sub_180013948 @ 0x180013948
 * Callers:
 *     sub_180159430 @ 0x180159430 (sub_180159430.c)
 * Callees:
 *     sub_180013984 @ 0x180013984 (sub_180013984.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180013948(LPVOID lpMem, char a2)
{
  sub_180013984();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
