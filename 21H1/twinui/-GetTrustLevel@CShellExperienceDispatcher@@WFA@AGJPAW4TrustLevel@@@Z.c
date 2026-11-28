/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WFA@AGJPAW4TrustLevel@@@Z @ 0x10154120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceDispatcher::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 80), a2);
}
