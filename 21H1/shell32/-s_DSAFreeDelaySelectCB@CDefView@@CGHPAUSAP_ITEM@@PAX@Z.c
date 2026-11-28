/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z @ 0x69977E70
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AAEXXZ @ 0x69977FE7 (-_ClearDelayedViewInsertedItems@CDefView@@AAEXXZ.c)
 *     ?_OnItemMoved@CDefView@@AAEXXZ @ 0x69A50691 (-_OnItemMoved@CDefView@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::s_DSAFreeDelaySelectCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    memset(p, 0, 0x18u);
  }
  return 1;
}
