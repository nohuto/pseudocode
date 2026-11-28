/*
 * XREFs of ?GetTrustLevel@CPenWorkspaceExperienceManager@@WBE@AGJPAW4TrustLevel@@@Z @ 0x1015B410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPenWorkspaceExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 20), a2);
}
