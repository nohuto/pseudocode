/*
 * XREFs of ??_GTouchpadActionsGestureHandler@@UAEPAXI@Z @ 0x103B7910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

TouchpadActionsGestureHandler *__thiscall TouchpadActionsGestureHandler::`scalar deleting destructor'(
        TouchpadActionsGestureHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease((int *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
