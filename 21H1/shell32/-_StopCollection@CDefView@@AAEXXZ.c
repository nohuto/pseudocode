/*
 * XREFs of ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94
 * Callers:
 *     ?_OnPrepareDone@CDefView@@AAEJJ@Z @ 0x6993158D (-_OnPrepareDone@CDefView@@AAEJJ@Z.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AAEXXZ @ 0x698FFCCF (-_CancelTryHarderInvoke@CDefView@@AAEXXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 */

void __thiscall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // ecx

  v2 = (CEventResult *)*((_DWORD *)this + 133);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_DWORD *)this + 133) = 0;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 210) = 0;
  if ( *((_DWORD *)this + 203) )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
