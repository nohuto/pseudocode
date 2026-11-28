/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WFE@AGJPAW4TrustLevel@@@Z @ 0x10154130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceDispatcher::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 84), a2);
}
