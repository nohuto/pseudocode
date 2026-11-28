/*
 * XREFs of sub_1805373D8 @ 0x1805373D8
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1805373D8(HMENU hMenu)
{
  BOOL result; // eax

  DeleteMenu(hMenu, 0x78FEu, 0);
  DeleteMenu(hMenu, 0x78FFu, 0);
  do
    result = DeleteMenu(hMenu, 0x78FDu, 0);
  while ( result );
  return result;
}
