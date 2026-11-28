/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@UAGKXZ @ 0x69AEE850
 * Callers:
 *     ?Release@CEnlightenmentPromptHelpers@@W3AGKXZ @ 0x699AC4A0 (-Release@CEnlightenmentPromptHelpers@@W3AGKXZ.c)
 *     ?Release@CEnlightenmentPromptHelpers@@W7AGKXZ @ 0x699AC4B0 (-Release@CEnlightenmentPromptHelpers@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall ApplicationDefaultCategoriesImpl::Release(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
