/*
 * XREFs of ?GetTrustLevel@CNetworkExperienceManager@@W7AGJPAW4TrustLevel@@@Z @ 0x10158E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CNetworkExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 8), a2);
}
