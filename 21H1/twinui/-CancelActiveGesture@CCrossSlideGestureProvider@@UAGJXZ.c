/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UAGJXZ @ 0x102B60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

int __stdcall CCrossSlideGestureProvider::CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  if ( *((_BYTE *)this + 228) )
  {
    CCrossSlideGestureProvider::_CancelActiveGesture((CCrossSlideGestureProvider *)((char *)this - 16));
    CCrossSlideGestureProvider::_StopTrackingPointers((CCrossSlideGestureProvider *)((char *)this - 16));
  }
  return 0;
}
