/*
 * XREFs of ?Release@CApplicationUsage@@UAGKXZ @ 0x69BCFB30
 * Callers:
 *     ?Release@CApplicationUsage@@W3AGKXZ @ 0x699B0DE0 (-Release@CApplicationUsage@@W3AGKXZ.c)
 *     ?Release@CApplicationUsage@@W7AGKXZ @ 0x699B0DF0 (-Release@CApplicationUsage@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CApplicationUsage::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(this);
}
