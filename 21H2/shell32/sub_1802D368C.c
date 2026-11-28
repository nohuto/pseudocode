/*
 * XREFs of sub_1802D368C @ 0x1802D368C
 * Callers:
 *     sub_180157B70 @ 0x180157B70 (sub_180157B70.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047BF64 @ 0x18047BF64 (sub_18047BF64.c)
 */

LPVOID __fastcall sub_1802D368C(LPVOID lpMem, char a2)
{
  sub_18047BF64();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
