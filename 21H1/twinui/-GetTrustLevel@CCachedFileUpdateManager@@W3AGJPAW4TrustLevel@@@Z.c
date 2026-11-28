/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@W3AGJPAW4TrustLevel@@@Z @ 0x1015FEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdateManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 4), a2);
}
