/*
 * XREFs of ?AddRef@CApplicationUsageProvider@@UAGKXZ @ 0x69AEE500
 * Callers:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W3AGKXZ @ 0x699AC3F0 (-AddRef@ApplicationDefaultCategoriesImpl@@W3AGKXZ.c)
 *     ?AddRef@CApplicationUsageProvider@@W7AGKXZ @ 0x699AC400 (-AddRef@CApplicationUsageProvider@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CApplicationUsageProvider::AddRef(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
