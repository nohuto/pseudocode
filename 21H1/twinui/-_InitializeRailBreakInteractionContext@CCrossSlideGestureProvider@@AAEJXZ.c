/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A6B
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B69C6 (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ.c)
 * Callees:
 *     ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@@@Z @ 0x102B6780 (-_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@.c)
 */

int __thiscall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  int result; // eax
  struct HINTERACTIONCONTEXT__ **v3; // esi
  CCrossSlideGestureProvider *v4; // ecx

  result = 0;
  v3 = (struct HINTERACTIONCONTEXT__ **)((char *)this + 84);
  if ( !*((_DWORD *)this + 21) )
  {
    result = CreateInteractionContext((char *)this + 84);
    if ( result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v3,
                 CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 this);
      if ( result >= 0 )
        return CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(v4, *v3);
    }
  }
  return result;
}
