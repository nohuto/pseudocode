/*
 * XREFs of ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJPAUHINTERACTIONCONTEXT__@@@Z @ 0x102B6780
 * Callers:
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A6B (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
{
  int result; // eax
  _DWORD v3[2]; // [esp+4h] [ebp-8h] BYREF

  v3[1] = 7;
  v3[0] = 1;
  result = SetInteractionConfigurationInteractionContext(a2, 1, v3);
  if ( result >= 0 )
    return SetPropertyInteractionContext(a2, 3, 1);
  return result;
}
