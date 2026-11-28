/*
 * XREFs of sub_18044D6A0 @ 0x18044D6A0
 * Callers:
 *     sub_180045600 @ 0x180045600 (sub_180045600.c)
 *     sub_180045840 @ 0x180045840 (sub_180045840.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800C0440 @ 0x1800C0440 (sub_1800C0440.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18044D1BC @ 0x18044D1BC (sub_18044D1BC.c)
 */

LPVOID __fastcall sub_18044D6A0(LPVOID lpMem, char a2)
{
  sub_18044D1BC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
