/*
 * XREFs of sub_180013B60 @ 0x180013B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013B9C @ 0x180013B9C (sub_180013B9C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180013B60(LPVOID lpMem, char a2)
{
  sub_180013B9C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
