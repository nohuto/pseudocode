/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WBI@AGJPAW4TrustLevel@@@Z @ 0x10154150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 24), a2);
}
