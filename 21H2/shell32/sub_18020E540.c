/*
 * XREFs of sub_18020E540 @ 0x18020E540
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

__int64 __fastcall sub_18020E540(__int64 a1, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 536)) ? 0x80004005 : 0;
}
