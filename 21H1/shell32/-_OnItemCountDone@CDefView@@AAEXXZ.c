/*
 * XREFs of ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UAGJXZ @ 0x6994B9A0 (-OnInitialEnumerationDone@CDefView@@UAGJXZ.c)
 * Callees:
 *     ?_OnItemCountChanged@CDefView@@AAEJXZ @ 0x699461AF (-_OnItemCountChanged@CDefView@@AAEJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 */

void __thiscall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 200) )
  {
    *((_DWORD *)this + 200) = 0;
    if ( *((_DWORD *)this + 203) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent((IUnknown **)this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
