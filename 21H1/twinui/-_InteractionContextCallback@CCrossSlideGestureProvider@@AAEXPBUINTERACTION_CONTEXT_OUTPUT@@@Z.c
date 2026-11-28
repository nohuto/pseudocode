/*
 * XREFs of ?_InteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6BEF
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B7650 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

void __thiscall CCrossSlideGestureProvider::_InteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v3; // [esp+4h] [ebp-4h]

  if ( *((_BYTE *)this + 246) && (v3 = (float)*((int *)this + 42), *((float *)a2 + 4) - v3 < 0.0) )
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_CancelActiveGesture(this);
  }
  else if ( !*((_BYTE *)this + 100) && *(_DWORD *)a2 == 6 )
  {
    CCrossSlideGestureProvider::_ProcessCrossSlide(this, a2);
  }
}
