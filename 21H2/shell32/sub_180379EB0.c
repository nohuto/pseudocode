/*
 * XREFs of sub_180379EB0 @ 0x180379EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180379C80 @ 0x180379C80 (sub_180379C80.c)
 */

LPVOID __fastcall sub_180379EB0(LPVOID lpMem, char a2)
{
  sub_180379C80((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
