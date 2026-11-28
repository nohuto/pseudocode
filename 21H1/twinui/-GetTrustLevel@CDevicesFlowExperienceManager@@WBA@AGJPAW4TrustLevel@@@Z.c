/*
 * XREFs of ?GetTrustLevel@CDevicesFlowExperienceManager@@WBA@AGJPAW4TrustLevel@@@Z @ 0x1015B070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDevicesFlowExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 16), a2);
}
