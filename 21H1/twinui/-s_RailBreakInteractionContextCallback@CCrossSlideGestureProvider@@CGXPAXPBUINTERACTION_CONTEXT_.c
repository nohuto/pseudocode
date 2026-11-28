/*
 * XREFs of ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B76D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x102B70D4 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AAEXPBUINTERACTION_CONTEXT_OUT.c)
 */

void __stdcall CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *a1,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( a1 )
    CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(a1, a2);
}
