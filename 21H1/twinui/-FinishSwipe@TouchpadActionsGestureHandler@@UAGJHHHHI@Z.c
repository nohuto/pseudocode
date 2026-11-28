/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z @ 0x103B7A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z @ 0x103B7970 (-ContinueSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z.c)
 */

int __stdcall TouchpadActionsGestureHandler::FinishSwipe(
        TouchpadActionsGestureHandler *this,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, a2, a3, a4, a5, a6);
  *((_BYTE *)this + 28) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  return 0;
}
