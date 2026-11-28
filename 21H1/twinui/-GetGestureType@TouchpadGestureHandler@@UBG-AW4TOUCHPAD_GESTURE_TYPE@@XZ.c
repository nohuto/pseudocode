/*
 * XREFs of ?GetGestureType@TouchpadGestureHandler@@UBG?AW4TOUCHPAD_GESTURE_TYPE@@XZ @ 0x100D1B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall TouchpadGestureHandler::GetGestureType(int a1)
{
  return *(_DWORD *)(a1 + 40);
}
