/*
 * XREFs of ?Release@CTrayMtcUvcFlyoutExperienceManager@@W7AGKXZ @ 0x10158F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CTrayMtcUvcFlyoutExperienceManager::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release((Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 8));
}
