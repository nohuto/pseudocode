/*
 * XREFs of sub_18010E9D0 @ 0x18010E9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 */

_BOOL8 __fastcall sub_18010E9D0(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  return sub_18004CCAC(a1, a2, 0xFFFFFFFF) == 0;
}
