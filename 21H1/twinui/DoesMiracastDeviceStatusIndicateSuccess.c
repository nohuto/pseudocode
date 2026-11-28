/*
 * XREFs of DoesMiracastDeviceStatusIndicateSuccess @ 0x103713FA
 * Callers:
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE.c)
 * Callees:
 *     <none>
 */

bool __fastcall DoesMiracastDeviceStatusIndicateSuccess(unsigned int a1)
{
  return a1 <= 2;
}
