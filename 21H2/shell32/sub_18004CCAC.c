/*
 * XREFs of sub_18004CCAC @ 0x18004CCAC
 * Callers:
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_18007CE6C @ 0x18007CE6C (sub_18007CE6C.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18010E9D0 @ 0x18010E9D0 (sub_18010E9D0.c)
 *     sub_18020A7F0 @ 0x18020A7F0 (sub_18020A7F0.c)
 *     sub_1802A1400 @ 0x1802A1400 (sub_1802A1400.c)
 *     sub_1803ADA00 @ 0x1803ADA00 (sub_1803ADA00.c)
 *     sub_1803AF0E4 @ 0x1803AF0E4 (sub_1803AF0E4.c)
 *     sub_1804A8BC4 @ 0x1804A8BC4 (sub_1804A8BC4.c)
 * Callees:
 *     sub_18004CCF4 @ 0x18004CCF4 (sub_18004CCF4.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

int __fastcall sub_18004CCAC(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return sub_18004CCF4(a1, a2, a3);
  return result;
}
