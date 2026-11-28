/*
 * XREFs of sub_1801061E0 @ 0x1801061E0
 * Callers:
 *     sub_1800DB720 @ 0x1800DB720 (sub_1800DB720.c)
 * Callees:
 *     sub_18010621C @ 0x18010621C (sub_18010621C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1801061E0(LPVOID lpMem, char a2)
{
  sub_18010621C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
