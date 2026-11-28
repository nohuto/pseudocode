/*
 * XREFs of ?GetRuntimeClassName@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10214AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetRuntimeClassName(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.Internal.Foundation.Contracts.ActivationFactoryContractRedirectorContext",
           0x50u,
           string);
}
