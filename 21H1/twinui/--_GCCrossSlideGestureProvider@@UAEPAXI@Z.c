/*
 * XREFs of ??_GCCrossSlideGestureProvider@@UAEPAXI@Z @ 0x102B5FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossSlideGestureProvider@@UAE@XZ @ 0x102B5EA2 (--1CCrossSlideGestureProvider@@UAE@XZ.c)
 */

CCrossSlideGestureProvider *__thiscall CCrossSlideGestureProvider::`scalar deleting destructor'(
        CCrossSlideGestureProvider *this,
        char a2)
{
  CCrossSlideGestureProvider::~CCrossSlideGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
