/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AAEXXZ @ 0x6994B252
 * Callers:
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AAEXXZ @ 0x69949A10 (-_ReleaseCurrentCollection@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

void __thiscall CDefView::_FireCountDoneEnd(IUnknown *this)
{
  if ( this[201].__vftable )
  {
    this[201].__vftable = 0;
    TrackOperation(this, (int)L"CountDone", 0, 1);
  }
}
