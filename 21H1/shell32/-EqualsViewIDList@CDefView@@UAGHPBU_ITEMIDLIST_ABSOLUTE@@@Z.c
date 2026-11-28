/*
 * XREFs of ?EqualsViewIDList@CDefView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3E1C0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

BOOL __stdcall CDefView::EqualsViewIDList(const ITEMIDLIST **this, LPCITEMIDLIST pidl2)
{
  int v2; // esi

  v2 = 0;
  if ( ILIsEqual(this[96], pidl2) )
    return ILIsEqualIncludingHiddenEx(this[96], pidl2, -1);
  return v2;
}
