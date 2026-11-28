/*
 * XREFs of sub_1800DA2C0 @ 0x1800DA2C0
 * Callers:
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 * Callees:
 *     sub_1800DA2FC @ 0x1800DA2FC (sub_1800DA2FC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800DA2C0(LPVOID lpMem, char a2)
{
  sub_1800DA2FC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
