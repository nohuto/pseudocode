/*
 * XREFs of sub_18005C800 @ 0x18005C800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C83C @ 0x18005C83C (sub_18005C83C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18005C800(LPVOID lpMem, char a2)
{
  sub_18005C83C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
