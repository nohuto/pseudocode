/*
 * XREFs of ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QAEXXZ @ 0x103235DE
 * Callers:
 *     ?_Close@CPickerController@@AAEJXZ @ 0x103271A4 (-_Close@CPickerController@@AAEJXZ.c)
 * Callees:
 *     ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UAGJI@Z @ 0x103252E0 (-OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UAGJI@Z.c)
 *     ?OnExplorerReady@CTouchViewPerfTrackCallback@@UAGJI@Z @ 0x103253D0 (-OnExplorerReady@CTouchViewPerfTrackCallback@@UAGJI@Z.c)
 */

void __thiscall CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(CTouchViewPerfTrackCallback *this)
{
  if ( *((_BYTE *)this + 20) || *((_BYTE *)this + 22) || *((_BYTE *)this + 24) || *((_BYTE *)this + 26) )
    CTouchViewPerfTrackCallback::OnExplorerDisplayed(this, 0xFFFFFFFF);
  if ( *((_BYTE *)this + 21) || *((_BYTE *)this + 23) || *((_BYTE *)this + 25) || *((_BYTE *)this + 27) )
    CTouchViewPerfTrackCallback::OnExplorerReady(this, 0xFFFFFFFF);
}
