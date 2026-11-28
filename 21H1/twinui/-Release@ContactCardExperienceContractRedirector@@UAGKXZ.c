/*
 * XREFs of ?Release@ContactCardExperienceContractRedirector@@UAGKXZ @ 0x10216BD0
 * Callers:
 *     ?Release@ContactCardExperienceContractRedirector@@W3AGKXZ @ 0x10158D50 (-Release@ContactCardExperienceContractRedirector@@W3AGKXZ.c)
 *     ?Release@ContactCardExperienceContractRedirector@@WBE@AGKXZ @ 0x10158D60 (-Release@ContactCardExperienceContractRedirector@@WBE@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall ContactCardExperienceContractRedirector::Release(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
