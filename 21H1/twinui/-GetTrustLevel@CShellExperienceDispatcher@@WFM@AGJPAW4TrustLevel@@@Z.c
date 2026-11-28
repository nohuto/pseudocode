/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WFM@AGJPAW4TrustLevel@@@Z @ 0x10154140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceDispatcher::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 92), a2);
}
