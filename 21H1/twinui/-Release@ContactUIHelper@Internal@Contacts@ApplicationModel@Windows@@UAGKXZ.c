/*
 * XREFs of ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x10219670
 * Callers:
 *     ?Release@CTrayMtcUvcFlyoutExperienceManager@@W3AGKXZ @ 0x10158F50 (-Release@CTrayMtcUvcFlyoutExperienceManager@@W3AGKXZ.c)
 *     ?Release@CTrayMtcUvcFlyoutExperienceManager@@W7AGKXZ @ 0x10158F60 (-Release@CTrayMtcUvcFlyoutExperienceManager@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::Release(this);
}
