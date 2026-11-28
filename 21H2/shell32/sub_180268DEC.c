/*
 * XREFs of sub_180268DEC @ 0x180268DEC
 * Callers:
 *     sub_180155BB0 @ 0x180155BB0 (sub_180155BB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180268D68 @ 0x180268D68 (sub_180268D68.c)
 */

LPVOID __fastcall sub_180268DEC(LPVOID lpMem, char a2)
{
  sub_180268D68((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
