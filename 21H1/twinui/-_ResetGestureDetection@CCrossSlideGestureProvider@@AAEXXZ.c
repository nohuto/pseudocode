/*
 * XREFs of ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B6D94 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B73E2 (-_ReleaseRegion@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

void __thiscall CCrossSlideGestureProvider::_ResetGestureDetection(CCrossSlideGestureProvider *this)
{
  CCrossSlideGestureProvider::_ReleaseRegion(this);
  StopInteractionContext(*((_DWORD *)this + 7));
  if ( *((_DWORD *)this + 21) )
    StopInteractionContext(*((_DWORD *)this + 21));
  *((_DWORD *)this + 24) = 2;
  *((double *)this + 5) = 0.0;
  *((double *)this + 6) = 0.0;
  *((_WORD *)this + 122) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_BYTE *)this + 100) = 0;
  *((_BYTE *)this + 196) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 292) = 0;
}
