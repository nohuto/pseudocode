/*
 * XREFs of ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18029A790
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180299CDC (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18029A698 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::s_InteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( *((_BYTE *)this + 358) && (float)(*((float *)a2 + 4) - (float)*((int *)this + 59)) < 0.0 )
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_CancelActiveGesture(this);
  }
  else if ( !*((_BYTE *)this + 124) && *(_DWORD *)a2 == 6 )
  {
    CCrossSlideGestureProvider::_ProcessCrossSlide(this, a2);
  }
}
