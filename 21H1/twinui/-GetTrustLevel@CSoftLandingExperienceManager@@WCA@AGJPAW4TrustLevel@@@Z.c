/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WCA@AGJPAW4TrustLevel@@@Z @ 0x1015B700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 32), a2);
}
