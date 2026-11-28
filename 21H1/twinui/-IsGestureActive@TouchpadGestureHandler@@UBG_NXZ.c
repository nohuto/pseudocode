/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UBG_NXZ @ 0x103B94E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return *((_DWORD *)this + 10) != 0;
}
