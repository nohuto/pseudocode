/*
 * XREFs of sub_18001F400 @ 0x18001F400
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

bool __fastcall sub_18001F400(__int64 a1, const ITEMIDLIST *a2)
{
  return ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 40));
}
