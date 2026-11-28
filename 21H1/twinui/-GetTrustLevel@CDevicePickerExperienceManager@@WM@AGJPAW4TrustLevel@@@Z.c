/*
 * XREFs of ?GetTrustLevel@CDevicePickerExperienceManager@@WM@AGJPAW4TrustLevel@@@Z @ 0x1015B570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDevicePickerExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 12), a2);
}
