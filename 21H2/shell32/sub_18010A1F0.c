/*
 * XREFs of sub_18010A1F0 @ 0x18010A1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A22C @ 0x18010A22C (sub_18010A22C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18010A1F0(LPVOID lpMem, char a2)
{
  sub_18010A22C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
