/*
 * XREFs of ?put_ProcessId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UAGJK@Z @ 0x100D1680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::put_ProcessId(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        unsigned int a2)
{
  *((_DWORD *)this + 8) = a2;
  return 0;
}
