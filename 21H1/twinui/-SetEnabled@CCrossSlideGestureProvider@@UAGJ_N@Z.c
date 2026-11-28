/*
 * XREFs of ?SetEnabled@CCrossSlideGestureProvider@@UAGJ_N@Z @ 0x100D1FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCrossSlideGestureProvider::SetEnabled(CCrossSlideGestureProvider *this, bool a2)
{
  *((_BYTE *)this + 200) = a2;
  return 0;
}
