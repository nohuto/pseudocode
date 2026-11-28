/*
 * XREFs of ?AddRef@ContactCardExperienceContractRedirector@@UAGKXZ @ 0x102169F0
 * Callers:
 *     ?AddRef@ContactCardExperienceContractRedirector@@W3AGKXZ @ 0x10158CB0 (-AddRef@ContactCardExperienceContractRedirector@@W3AGKXZ.c)
 *     ?AddRef@ContactCardExperienceContractRedirector@@WBE@AGKXZ @ 0x10158CC0 (-AddRef@ContactCardExperienceContractRedirector@@WBE@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall ContactCardExperienceContractRedirector::AddRef(int this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
