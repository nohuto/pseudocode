/*
 * XREFs of ?QueryInterface@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x10158B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
