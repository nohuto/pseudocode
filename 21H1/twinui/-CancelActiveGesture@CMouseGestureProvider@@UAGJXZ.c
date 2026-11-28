/*
 * XREFs of ?CancelActiveGesture@CMouseGestureProvider@@UAGJXZ @ 0x100D2030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMouseGestureProvider::CancelActiveGesture(CMouseGestureProvider *this)
{
  *(_WORD *)((char *)this + 29) = 0;
  return 0;
}
