/*
 * XREFs of ?Release@CTrayClockFlyoutExperienceManager@@W3AGKXZ @ 0x1015B230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CTrayClockFlyoutExperienceManager::Release(int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::Release((Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)(a1 - 4));
}
