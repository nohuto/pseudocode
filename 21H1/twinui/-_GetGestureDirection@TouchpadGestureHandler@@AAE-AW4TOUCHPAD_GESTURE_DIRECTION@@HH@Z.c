/*
 * XREFs of ?_GetGestureDirection@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x103B9A6F
 * Callers:
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z @ 0x103B9ACC (-_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z @ 0x103B9B47 (-_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall TouchpadGestureHandler::_GetGestureDirection(int a1, int a2)
{
  if ( (int)abs32(a1) < (int)abs32(a2) )
    return ((a2 >> 31) & 0xFFFFFFFE) + 4;
  else
    return ((a1 >> 31) & 0xFFFFFFFE) + 3;
}
