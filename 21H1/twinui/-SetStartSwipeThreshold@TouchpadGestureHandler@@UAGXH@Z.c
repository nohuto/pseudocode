/*
 * XREFs of ?SetStartSwipeThreshold@TouchpadGestureHandler@@UAGXH@Z @ 0x100D2A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall TouchpadGestureHandler::SetStartSwipeThreshold(TouchpadGestureHandler *this, int a2)
{
  *((_DWORD *)this + 12) = a2;
}
