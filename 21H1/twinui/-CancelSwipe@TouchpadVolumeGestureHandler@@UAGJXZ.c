/*
 * XREFs of ?CancelSwipe@TouchpadVolumeGestureHandler@@UAGJXZ @ 0x103B7F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall TouchpadVolumeGestureHandler::CancelSwipe(TouchpadVolumeGestureHandler *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  return 0;
}
