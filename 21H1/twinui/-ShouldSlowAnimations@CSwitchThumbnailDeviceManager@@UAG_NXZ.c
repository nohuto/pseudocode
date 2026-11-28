/*
 * XREFs of ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UAG_NXZ @ 0x100D72A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CSwitchThumbnailDeviceManager::ShouldSlowAnimations(CSwitchThumbnailDeviceManager *this)
{
  return *((_BYTE *)this + 109) && (GetKeyState(16) < 0 || (GetKeyState(145) & 1) != 0);
}
