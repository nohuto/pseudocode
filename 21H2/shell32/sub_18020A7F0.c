/*
 * XREFs of sub_18020A7F0 @ 0x18020A7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

__int64 __fastcall sub_18020A7F0(__int64 a1, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 672), a2) )
    return (unsigned int)sub_18004CCAC(*(const ITEMIDLIST **)(a1 + 672), a2, 0xFFFFFFFF);
  return v4;
}
