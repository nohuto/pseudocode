/*
 * XREFs of sub_1800E0CB0 @ 0x1800E0CB0
 * Callers:
 *     sub_1800E0C80 @ 0x1800E0C80 (sub_1800E0C80.c)
 * Callees:
 *     sub_1800E0CEC @ 0x1800E0CEC (sub_1800E0CEC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800E0CB0(LPVOID lpMem, char a2)
{
  sub_1800E0CEC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
