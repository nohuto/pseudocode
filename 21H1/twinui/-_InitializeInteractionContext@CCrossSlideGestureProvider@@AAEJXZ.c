/*
 * XREFs of ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B69C6
 * Callers:
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z @ 0x102B7027 (-_ProcessRegionInteraction@CCrossSlideGestureProvider@@AAE_NI@Z.c)
 * Callees:
 *     ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@@@Z @ 0x102B6622 (-_ConfigureInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@@@Z.c)
 */

int __thiscall CCrossSlideGestureProvider::_InitializeInteractionContext(CCrossSlideGestureProvider *this)
{
  int result; // eax
  struct HINTERACTIONCONTEXT__ **v3; // edi

  result = 0;
  v3 = (struct HINTERACTIONCONTEXT__ **)((char *)this + 28);
  if ( *((_DWORD *)this + 7)
    || (result = CreateInteractionContext((char *)this + 28), result >= 0)
    && (result = RegisterOutputCallbackInteractionContext(
                   *v3,
                   CCrossSlideGestureProvider::s_InteractionContextCallback,
                   this),
        result >= 0)
    && (result = CCrossSlideGestureProvider::_ConfigureInteractionContext(this, *v3), result >= 0) )
  {
    if ( *((int *)this + 60) >= 0 )
      return CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(this);
  }
  return result;
}
