/*
 * XREFs of ?AddRef@CTrayMtcUvcFlyoutExperienceManager@@W7AGKXZ @ 0x10154920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrayMtcUvcFlyoutExperienceManager::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::AddRef(a1 - 8);
}
