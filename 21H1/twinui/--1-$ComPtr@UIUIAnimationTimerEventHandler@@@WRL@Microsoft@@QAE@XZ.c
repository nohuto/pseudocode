/*
 * XREFs of ??1?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@QAE@XZ @ 0x1022B026
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::~ComPtr<IUIAnimationTimerEventHandler>(int *this)
{
  return Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(this);
}
