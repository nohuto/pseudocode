/*
 * XREFs of ??_ETouchpadGestureComponent@@UAEPAXI@Z @ 0x103B8E25
 * Callers:
 *     ??_ETouchpadGestureComponent@@WM@AEPAXI@Z @ 0x10162880 (--_ETouchpadGestureComponent@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1TouchpadGestureComponent@@UAE@XZ @ 0x103B8DB6 (--1TouchpadGestureComponent@@UAE@XZ.c)
 */

TouchpadGestureComponent *__thiscall TouchpadGestureComponent::`vector deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
