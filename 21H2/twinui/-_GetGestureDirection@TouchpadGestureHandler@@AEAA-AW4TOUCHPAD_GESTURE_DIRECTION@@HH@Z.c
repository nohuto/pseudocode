/*
 * XREFs of ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1803DFDDC
 * Callers:
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803DFE3C (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803DFEE4 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureDirection(__int64 a1, int a2, int a3)
{
  if ( (int)abs32(a2) < (int)abs32(a3) )
    return ((a3 >> 31) & 0xFFFFFFFE) + 4;
  else
    return ((a2 >> 31) & 0xFFFFFFFE) + 3;
}
