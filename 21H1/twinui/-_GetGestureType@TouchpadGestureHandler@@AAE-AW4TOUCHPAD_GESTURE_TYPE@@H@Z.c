/*
 * XREFs of ?_GetGestureType@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x103B9AAA
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z @ 0x103B9ACC (-_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z @ 0x103B9B47 (-_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall TouchpadGestureHandler::_GetGestureType(int a1)
{
  if ( a1 == 3 )
    return 1;
  if ( a1 == 4 )
    return 2;
  return 0;
}
