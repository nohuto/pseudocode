/*
 * XREFs of ?OnAttach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x102B6140
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B67F6 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6AA1 (-_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ.c)
 */

int __stdcall CCrossSlideGestureProvider::OnAttach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  int v2; // edi

  v2 = 0;
  *((_DWORD *)this + 48) = a2;
  CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( *((_DWORD *)this + 28) )
    return CCrossSlideGestureProvider::_InitializeRegion(this);
  return v2;
}
