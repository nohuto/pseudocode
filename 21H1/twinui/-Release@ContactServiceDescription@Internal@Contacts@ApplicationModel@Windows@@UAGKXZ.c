/*
 * XREFs of ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x102425C0
 * Callers:
 *     ?Release@CTrayClockFlyoutExperienceManager@@W3AGKXZ @ 0x1015B230 (-Release@CTrayClockFlyoutExperienceManager@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>::Release(this);
}
