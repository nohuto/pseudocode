/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18003DDFC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003E990 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18004D510 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180050C58 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180110000 (-_StopCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 314) )
  {
    *((_DWORD *)this + 314) = 0;
    TrackOperation(this, L"CountDone", 0LL);
  }
}
