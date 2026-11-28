/*
 * XREFs of ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGJPAW4TrustLevel@@@Z @ 0x10157230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetTrustLevel(
        int a1,
        enum TrustLevel *a2)
{
  return CTrayMtcUvcFlyoutExperienceManager::GetTrustLevel((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 76), a2);
}
