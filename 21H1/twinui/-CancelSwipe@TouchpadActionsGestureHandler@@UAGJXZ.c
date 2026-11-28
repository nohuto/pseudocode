/*
 * XREFs of ?CancelSwipe@TouchpadActionsGestureHandler@@UAGJXZ @ 0x103B7950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall TouchpadActionsGestureHandler::CancelSwipe(TouchpadActionsGestureHandler *this)
{
  *((_BYTE *)this + 28) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  return 0;
}
