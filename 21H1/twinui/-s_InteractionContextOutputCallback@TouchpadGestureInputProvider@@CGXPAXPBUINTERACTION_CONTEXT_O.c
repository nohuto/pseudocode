/*
 * XREFs of ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103BA060
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9F0B (-_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPU.c)
 */

void __stdcall TouchpadGestureInputProvider::s_InteractionContextOutputCallback(
        TouchpadGestureInputProvider *a1,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( a1 )
    TouchpadGestureInputProvider::_ProcessInteractionContextOutput(a1, a2);
}
