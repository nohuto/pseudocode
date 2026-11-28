/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UAGJXZ @ 0x6994B9A0
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC (-_OnItemCountDone@CDefView@@AAEXXZ.c)
 */

int __stdcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 176));
  CDefView::_FireEvent((CDefView *)((char *)this - 176), 223, 0);
  return 0;
}
