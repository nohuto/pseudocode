/*
 * XREFs of sub_1801E0DE0 @ 0x1801E0DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A2C0 @ 0x18010A2C0 (sub_18010A2C0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1801E0DE0(LPVOID lpMem, char a2)
{
  sub_18010A2C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
