/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800D49F4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800D49C0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D358 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18004D48C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18004D510 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 313) )
  {
    *((_DWORD *)this + 313) = 0;
    if ( *((_DWORD *)this + 316) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent(this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
