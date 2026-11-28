/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UAGJPAUITouchpadActionsManager@@@Z @ 0x10124210
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadActionsComponent@@UAGJXZ @ 0x101241E0 (-PerformDelayedInitialization@TouchpadActionsComponent@@UAGJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadActionsManager@@@Z @ 0x10124229 (--4-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadActionsManager@@@Z.c)
 */

int __stdcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        struct ITouchpadActionsManager *a2)
{
  Microsoft::WRL::ComPtr<ITouchpadActionsManager>::operator=(a2);
  return 0;
}
