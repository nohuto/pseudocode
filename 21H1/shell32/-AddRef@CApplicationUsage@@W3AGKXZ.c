/*
 * XREFs of ?AddRef@CApplicationUsage@@W3AGKXZ @ 0x699AED40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationUsage::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::AddRef(a1 - 4);
}
