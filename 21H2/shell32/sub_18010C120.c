/*
 * XREFs of sub_18010C120 @ 0x18010C120
 * Callers:
 *     sub_18007EAD0 @ 0x18007EAD0 (sub_18007EAD0.c)
 * Callees:
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18010C120(LPVOID lpMem, char a2)
{
  sub_18010C15C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
