/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WLM@AGJPAW4TrustLevel@@@Z @ 0x1015FEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdateManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 188), a2);
}
