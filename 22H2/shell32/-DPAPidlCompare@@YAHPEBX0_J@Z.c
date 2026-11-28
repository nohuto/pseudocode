/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18010E730
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800B85FC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  return ILIsEqualIncludingHiddenEx(p1, p2, 0xFFFFFFFF) == 0;
}
