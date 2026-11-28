/*
 * XREFs of ??_GTouchpadGestureInputProvider@@UAEPAXI@Z @ 0x103B9C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 */

TouchpadGestureInputProvider *__thiscall TouchpadGestureInputProvider::`scalar deleting destructor'(
        TouchpadGestureInputProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
