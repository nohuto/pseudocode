/*
 * XREFs of ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UAGJPAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x102B6300
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B658F (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

int __stdcall CCrossSlideGestureProvider::OnViewportStatusChanged(int a1, int a2, int a3, int a4)
{
  if ( a3 == 6 && *(_BYTE *)(a1 + 232) )
    CCrossSlideGestureProvider::_CompleteActiveGesture((CCrossSlideGestureProvider *)(a1 - 12));
  return 0;
}
