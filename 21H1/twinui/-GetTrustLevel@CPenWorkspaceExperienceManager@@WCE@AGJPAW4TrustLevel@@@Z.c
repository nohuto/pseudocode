/*
 * XREFs of ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCE@AGJPAW4TrustLevel@@@Z @ 0x1015BAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPenWorkspaceExperienceManager::GetTrustLevel(int a1, enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 36), a2);
}
