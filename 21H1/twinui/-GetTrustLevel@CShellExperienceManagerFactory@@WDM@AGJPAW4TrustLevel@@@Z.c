/*
 * XREFs of ?GetTrustLevel@CShellExperienceManagerFactory@@WDM@AGJPAW4TrustLevel@@@Z @ 0x1015AED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceManagerFactory::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 60), a2);
}
