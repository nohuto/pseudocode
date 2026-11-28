/*
 * XREFs of ?NavigateToIDList@CAppInstanceView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1030D950
 * Callers:
 *     <none>
 * Callees:
 *     ?EqualsViewIDList@CAppInstanceView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1030A7D0 (-EqualsViewIDList@CAppInstanceView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CAppInstanceView::NavigateToIDList(CAppInstanceView *this, LPCITEMIDLIST pidl1)
{
  return CAppInstanceView::EqualsViewIDList(this, pidl1) ? 0 : -2147467259;
}
