/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x102B6180
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B73E2 (-_ReleaseRegion@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

int __stdcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  CCrossSlideGestureProvider::_ReleaseRegion(this);
  if ( *((_DWORD *)this + 7) )
    DestroyInteractionContext(*((_DWORD *)this + 7));
  if ( *((_DWORD *)this + 21) )
    DestroyInteractionContext(*((_DWORD *)this + 21));
  *((_DWORD *)this + 48) = 0;
  return 0;
}
